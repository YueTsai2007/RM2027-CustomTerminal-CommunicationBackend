#include "rm2027/video/video_receiver.h"

#include <arpa/inet.h>
#include <dlfcn.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>

#include <chrono>
#include <algorithm>
#include <cstring>
#include <fstream>
#include <iterator>

#include "rm2027/common/log.h"
#include "rm2027/video/udp_header.h"

namespace rm2027 {

namespace {
int64_t nowMs() {
    using namespace std::chrono;
    return duration_cast<milliseconds>(steady_clock::now().time_since_epoch()).count();
}

// 参数集文件校验：至少要有一个 VPS/SPS/PPS（HEVC 32/33/34）或 SPS/PPS（H.264 0x67/0x68）
bool hasParamSets(const std::string &data) {
    const auto *d = reinterpret_cast<const uint8_t *>(data.data());
    const std::size_t n = data.size();
    std::size_t i = 0;
    while (i + 3 <= n) {
        if (d[i] != 0 || d[i + 1] != 0) {
            ++i;
            continue;
        }
        std::size_t off = 0;
        if (d[i + 2] == 1) {
            off = i + 3;
        } else if (i + 4 <= n && d[i + 2] == 0 && d[i + 3] == 1) {
            off = i + 4;
        } else {
            ++i;
            continue;
        }
        if (off < n) {
            const int t265 = (d[off] >> 1) & 0x3F;
            if (t265 == 32 || t265 == 33 || t265 == 34) return true;
            if (d[off] == 0x67 || d[off] == 0x68) return true;
        }
        i = off;
    }
    return false;
}

bool fileReadable(const std::string &path) {
    return !path.empty() && ::access(path.c_str(), R_OK) == 0;
}

// 本模块（共享库或可执行文件）所在目录
std::string moduleDir() {
    Dl_info info;
    if (dladdr(reinterpret_cast<void *>(&moduleDir), &info) && info.dli_fname) {
        std::string p = info.dli_fname;
        const auto pos = p.find_last_of('/');
        if (pos != std::string::npos) return p.substr(0, pos);
    }
    return {};
}

// 仓库内默认参数集文件的绝对路径。
// 优先用构建时写入的仓库根目录；仓库被移动后从本模块所在目录向上找 assets/ 兜底。
std::string defaultParamSetsPath() {
#ifdef RM2027_REPO_ROOT
    const std::string built = std::string(RM2027_REPO_ROOT) + "/assets/param_sets_2026.h265";
    if (fileReadable(built)) return built;
#endif
    std::string dir = moduleDir();
    for (int i = 0; i < 6 && !dir.empty(); ++i) {
        const std::string p = dir + "/assets/param_sets_2026.h265";
        if (fileReadable(p)) return p;
        const auto pos = dir.find_last_of('/');
        if (pos == std::string::npos) break;
        dir = (pos == 0) ? "/" : dir.substr(0, pos);
    }
#ifdef RM2027_REPO_ROOT
    return std::string(RM2027_REPO_ROOT) + "/assets/param_sets_2026.h265";
#else
    return {};
#endif
}

// 解析调用方给的文件：绝对路径原样使用；相对路径按仓库根目录解析；
// 空字符串使用默认参数集文件。
std::string resolveParamSetsPath(const std::string &given) {
    if (given.empty()) return defaultParamSetsPath();
    if (given[0] == '/') return given;
    std::string root;
#ifdef RM2027_REPO_ROOT
    root = RM2027_REPO_ROOT;
#endif
    if (!root.empty() && fileReadable(root)) return root + "/" + given;
    std::string dir = moduleDir();
    for (int i = 0; i < 6 && !dir.empty(); ++i) {
        if (fileReadable(dir + "/assets/param_sets_2026.h265")) return dir + "/" + given;
        const auto pos = dir.find_last_of('/');
        if (pos == std::string::npos) break;
        dir = (pos == 0) ? "/" : dir.substr(0, pos);
    }
    return given;
}

// 读取并校验参数集文件
bool loadParamSetsFile(const std::string &path, std::string *data, std::string *error) {
    if (path.empty()) {
        if (error) *error = "找不到默认参数集文件 assets/param_sets_2026.h265";
        return false;
    }
    std::ifstream f(path, std::ios::binary);
    if (!f) {
        if (error) *error = "无法打开参数集文件: " + path;
        return false;
    }
    std::string d((std::istreambuf_iterator<char>(f)), std::istreambuf_iterator<char>());
    if (d.empty()) {
        if (error) *error = "参数集文件为空: " + path;
        return false;
    }
    if (!hasParamSets(d)) {
        if (error) *error = "参数集文件里没有 VPS/SPS/PPS（需要 Annex-B 码流）: " + path;
        return false;
    }
    *data = std::move(d);
    return true;
}
} // namespace

VideoReceiver::VideoReceiver(VideoReceiverOptions opt)
    : opt_(std::move(opt)), decoder_(std::make_unique<VideoDecoder>()) {}

VideoReceiver::~VideoReceiver() { stop(); }

void VideoReceiver::setOptions(const VideoReceiverOptions &opt) {
    if (running_.load()) {
        RM_WARN("video-rx", "运行中改配置被忽略（请先 stop）");
        return;
    }
    opt_ = opt;
}

void VideoReceiver::setFrameHandler(FrameHandler h) { handler_ = std::move(h); }

void VideoReceiver::setCodecMode(VideoCodecMode mode) {
    const bool changed = codecMode_.exchange(static_cast<int>(mode)) != static_cast<int>(mode);
    if (!changed) return;
    RM_INFO("video-rx", "解码格式模式 -> " << videoCodecModeName(mode)
                                           << (mode == VideoCodecMode::Auto ? "（探针自动选择）"
                                                                            : "（手动固定）"));
    if (mode == VideoCodecMode::Auto) return;
    // 手动固定：立刻切到指定解码器
    std::lock_guard<std::mutex> lk(decoderMutex_);
    const VideoCodec want = videoCodecModeCodec(mode);
    if (decoder_->isOpen() && decoder_->codec() == want) return;
    std::string err;
    if (!decoder_->open(want, &err)) {
        RM_WARN("video-rx", "切换到 " << videoCodecName(want) << " 失败: " << err);
        return;
    }
    codec_.store(static_cast<int>(want));
    lastAuSeen_ = false;
    needKeyframe_ = true;
}

VideoCodecMode VideoReceiver::codecMode() const {
    return static_cast<VideoCodecMode>(codecMode_.load());
}

bool VideoReceiver::start(std::string *error) {
    return startImpl(false, std::string(), error);
}

bool VideoReceiver::startWithParamSets(const std::string &paramSetsFile, std::string *error) {
    return startImpl(true, paramSetsFile, error);
}

std::string VideoReceiver::defaultParamSetsFile() { return defaultParamSetsPath(); }

bool VideoReceiver::startImpl(bool useParamSets, const std::string &paramSetsFile,
                              std::string *error) {
    if (running_.load()) return true;

    // 固定参数集：可选，用于流里没带 VPS/SPS/PPS 的场景（例如中途接入）。
    decoder_->setExtradata(std::string());
    if (useParamSets) {
        const std::string path = resolveParamSetsPath(paramSetsFile);
        std::string data;
        if (!loadParamSetsFile(path, &data, error)) return false;
        decoder_->setExtradata(data);
        RM_INFO("video-rx", "已加载固定参数集: " << path << " (" << data.size() << " 字节)");
    }

    socket_ = ::socket(AF_INET, SOCK_DGRAM, 0);
    if (socket_ < 0) {
        if (error) *error = std::string("socket() 失败: ") + std::strerror(errno);
        return false;
    }
    int one = 1;
    ::setsockopt(socket_, SOL_SOCKET, SO_REUSEADDR, &one, sizeof(one));
    // 1080p60 突发很大，接收缓冲开大，尽量不在本地丢弃
    int rcvbuf = 16 * 1024 * 1024;
    ::setsockopt(socket_, SOL_SOCKET, SO_RCVBUF, &rcvbuf, sizeof(rcvbuf));
    timeval timeout{0, 50000};
    ::setsockopt(socket_, SOL_SOCKET, SO_RCVTIMEO, &timeout, sizeof(timeout));

    sockaddr_in addr{};
    addr.sin_family = AF_INET;
    addr.sin_port = htons(opt_.port);
    if (opt_.bindHost.empty() || opt_.bindHost == "0.0.0.0") {
        addr.sin_addr.s_addr = htonl(INADDR_ANY);
    } else if (::inet_pton(AF_INET, opt_.bindHost.c_str(), &addr.sin_addr) != 1) {
        if (error) *error = "无法解析绑定地址: " + opt_.bindHost;
        ::close(socket_);
        socket_ = -1;
        return false;
    }
    if (::bind(socket_, reinterpret_cast<sockaddr *>(&addr), sizeof(addr)) < 0) {
        if (error) *error = std::string("bind(") + opt_.bindHost + ":" +
                            std::to_string(opt_.port) + ") 失败: " + std::strerror(errno);
        ::close(socket_);
        socket_ = -1;
        return false;
    }

    pending_.clear();
    completedAt_.clear();
    lastAuSeen_ = false;
    needKeyframe_ = true;
    haveNext_ = false;
    haveLastCompleted_ = false;
    {
        std::lock_guard<std::mutex> lk(auMutex_);
        auQueue_.clear();
        resetQueued_ = false;
    }
    {
        std::lock_guard<std::mutex> lk(slotMutex_);
        slotSeq_ = 0;
        slotData_.clear();
        slotInfo_ = VideoFrame{};
    }

    codecMode_.store(static_cast<int>(opt_.codecMode));
    running_.store(true);
    draining_ = false;
    rateBaseMs_.store(nowMs());
    rxThread_ = std::thread([this] { rxLoop(); });
    decodeThread_ = std::thread([this] { decodeLoop(); });

    RM_INFO("video-rx", "图传接收端已启动: udp://" << opt_.bindHost << ":" << opt_.port
                                                   << " (包头: 大端，官方 2027 协议 §2 规定)");
    return true;
}

void VideoReceiver::stop() {
    if (!running_.exchange(false)) return;
    if (socket_ >= 0) {
        ::shutdown(socket_, SHUT_RDWR);
    }
    if (rxThread_.joinable()) rxThread_.join();
    {
        std::lock_guard<std::mutex> lk(auMutex_);
        draining_ = true;
    }
    auCv_.notify_all();
    if (decodeThread_.joinable()) decodeThread_.join();
    if (socket_ >= 0) {
        ::close(socket_);
        socket_ = -1;
    }
    RM_INFO("video-rx", "图传接收端已停止: 完整帧 " << framesComplete_.load() << " / 不完整 "
                                                    << framesIncomplete_.load() << " / 解码 "
                                                    << framesDecoded_.load() << " / 解码错误 "
                                                    << decodeErrors_.load());
}

// --------------------------------------------------------------------- 组帧
void VideoReceiver::sweepStale(int64_t now) {
    for (auto it = completedAt_.begin(); it != completedAt_.end();) {
        if (now - it->second > opt_.frameTimeoutMs) it = completedAt_.erase(it);
        else ++it;
    }
    for (auto it = pending_.begin(); it != pending_.end();) {
        if (now - it->second.firstSeenMs > opt_.frameTimeoutMs) {
            framesIncomplete_.fetch_add(1);
            it = pending_.erase(it);
        } else {
            ++it;
        }
    }
    // 同时在组的帧太多 -> 丢弃最旧的
    while (pending_.size() > opt_.maxPendingFrames) {
        auto it = std::min_element(pending_.begin(), pending_.end(), [](const auto &a, const auto &b) {
            return a.second.firstSeenMs < b.second.firstSeenMs;
        });
        framesAbandoned_.fetch_add(1);
        pending_.erase(it);
    }
}

void VideoReceiver::enqueueAu(uint16_t frameNumber, std::string au) {
    {
        std::lock_guard<std::mutex> lk(auMutex_);
        if (auQueue_.size() >= opt_.auQueueDepth) {
            // 队满：整队丢弃并等下一个关键帧（丢弃 delta 帧会破坏参考链）
            auQueue_.clear();
            resetQueued_ = true;
        }
        auQueue_.emplace_back(frameNumber, std::move(au));
        ++auSeq_;
    }
    auCv_.notify_one();
}

void VideoReceiver::handlePacket(const uint8_t *data, std::size_t len) {
    if (len <= kUdpVideoHeaderSize || len > 1400) {
        badPackets_.fetch_add(1);
        return;
    }
    const UdpVideoHeader h = readUdpVideoHeader(data);
    const std::size_t payloadLen = len - kUdpVideoHeaderSize;
    packetsReceived_.fetch_add(1);
    bytesReceived_.fetch_add(len);

    if (h.frameTotalBytes == 0 || h.frameTotalBytes > opt_.maxFrameBytes) {
        badPackets_.fetch_add(1);
        return;
    }

    const int64_t now = nowMs();
    sweepStale(now);
    // 已完成帧的迟到分片不能重新组帧，特别是只有一个分片的帧。
    if (completedAt_.count(h.frameNumber)) {
        duplicateFragments_.fetch_add(1);
        return;
    }

    auto it = pending_.find(h.frameNumber);
    if (it == pending_.end()) {
        PendingFrame pf;
        pf.expected = h.frameTotalBytes;
        pf.firstSeenMs = now;
        it = pending_.emplace(h.frameNumber, std::move(pf)).first;
        if (pending_.size() > opt_.maxPendingFrames) {
            sweepStale(now);
            it = pending_.find(h.frameNumber);
            if (it == pending_.end()) return;
        }
        if (!haveNext_) {
            haveNext_ = true;
            nextFrame_ = h.frameNumber;
            haveLastCompleted_ = false;
        }
    }
    PendingFrame &f = it->second;
    if (f.expected != h.frameTotalBytes) {
        badPackets_.fetch_add(1); // 同一帧号出现不同长度声明
        return;
    }
    auto ins = f.fragments.emplace(h.fragmentIndex,
                                   std::string(reinterpret_cast<const char *>(data) + kUdpVideoHeaderSize,
                                               payloadLen));
    if (!ins.second) {
        duplicateFragments_.fetch_add(1);
        return;
    }
    f.got += payloadLen;
    if (f.got > f.expected || (f.got == f.expected &&
        size_t(f.fragments.rbegin()->first - f.fragments.begin()->first) + 1 != f.fragments.size())) {
        badPackets_.fetch_add(1);
        pending_.erase(it);
        return;
    }

    if (f.got == f.expected) {
        // 按 fragmentIndex 顺序拼接（不假设分片大小）
        std::string au;
        au.reserve(f.expected);
        for (const auto &kv : f.fragments) au += kv.second;

        framesComplete_.fetch_add(1);
        if (haveLastCompleted_ &&
            static_cast<uint16_t>(h.frameNumber) != static_cast<uint16_t>(lastCompletedFrame_ + 1)) {
            outOfOrderFrames_.fetch_add(1);
        }
        lastCompletedFrame_ = h.frameNumber;
        haveLastCompleted_ = true;
        const uint16_t doneFrame = h.frameNumber;
        completedAt_[doneFrame] = now;
        pending_.erase(it);
        enqueueAu(doneFrame, std::move(au));
    }
}

void VideoReceiver::rxLoop() {
    std::vector<char> buf(65536);
    while (running_.load()) {
        const ssize_t n = ::recv(socket_, buf.data(), buf.size(), 0);
        if (n > 0) {
            handlePacket(reinterpret_cast<const uint8_t *>(buf.data()), static_cast<std::size_t>(n));
        } else if (n < 0 && (errno == EINTR)) {
            continue;
        } else if (n < 0 && (errno == EAGAIN || errno == EWOULDBLOCK)) {
            sweepStale(nowMs());
            continue;
        } else {
            if (running_.load()) RM_WARN("video-rx", "recv 失败: " << std::strerror(errno));
            break;
        }
    }
}

// --------------------------------------------------------------------- 解码
void VideoReceiver::storeFrame(const std::vector<uint8_t> &bgr, int w, int h, uint64_t auNo,
                               bool key) {
    std::lock_guard<std::mutex> lk(slotMutex_);
    // 只有「上一帧还没被取走就被新帧覆盖」才算真正被丢弃（预览语义下的正常丢帧）
    if (!slotConsumed_) droppedBySlot_.fetch_add(1);
    slotConsumed_ = false;
    slotData_ = bgr;
    slotInfo_.data = slotData_.data();
    slotInfo_.width = w;
    slotInfo_.height = h;
    slotInfo_.stride = w * 3;
    slotInfo_.frameNumber = auNo;
    slotInfo_.keyframe = key;
    ++slotSeq_;
    width_.store(w);
    height_.store(h);
}

void VideoReceiver::decodeLoop() {
    for (;;) {
        bool reset = false;
        std::string au;
        uint16_t auFrameNo = 0;
        {
            std::unique_lock<std::mutex> lk(auMutex_);
            auCv_.wait(lk, [this] { return !auQueue_.empty() || draining_.load(); });
            if (auQueue_.empty()) {
                lk.unlock();
                std::lock_guard<std::mutex> dl(decoderMutex_);
                if (!decoder_->isOpen()) break;
                std::string ferr;
                auto fs = decoder_->flush(&ferr);
                if (fs != VideoDecoder::Status::FrameReady) break;
                framesDecoded_.fetch_add(1);
                const int fw = decoder_->frameWidth(), fh = decoder_->frameHeight();
                std::vector<uint8_t> copy(decoder_->frameData(),
                                          decoder_->frameData() +
                                              static_cast<std::size_t>(decoder_->frameStride()) * fh);
                storeFrame(copy, fw, fh, 0, decoder_->frameIsKeyframe());
                if (handler_) {
                    VideoFrame frame{};
                    frame.data = copy.data();
                    frame.width = fw;
                    frame.height = fh;
                    frame.stride = decoder_->frameStride();
                    frame.keyframe = decoder_->frameIsKeyframe();
                    handler_(frame);
                }
                continue;
            }
            reset = resetQueued_;
            resetQueued_ = false;
            auFrameNo = auQueue_.front().first;
            au = std::move(auQueue_.front().second);
            auQueue_.pop_front();
        }
        const uint64_t auNo = auFrameNo;
        if (reset) {
            std::lock_guard<std::mutex> lock(decoderMutex_);
            decoder_->close();
            decoderResets_.fetch_add(1);
            needKeyframe_ = true;
            lastAuSeen_ = false;
            keyframeWaits_.fetch_add(1);
            waitingKeyframe_.store(true);
        }

        // ---- 帧号连续性检查 ----
        if (lastAuSeen_) {
            const uint16_t expectedNext = static_cast<uint16_t>(lastAuFrame_ + 1);
            if (auFrameNo != expectedNext) {
                // 中间缺了帧 -> 参考链断裂。此时继续喂 P 帧会用过期参考解码出**错误画面**，
                // 所以立刻进入「等关键帧」状态，直到下一个 IDR/CRA 才恢复。
                frameGaps_.fetch_add(1);
                needKeyframe_ = true;
            }
        }
        lastAuSeen_ = true;
        lastAuFrame_ = auFrameNo;

        const bool isKey =
            VideoDecoder::isKeyframeAu(reinterpret_cast<const uint8_t *>(au.data()), au.size());
        // 注意：这里【不】因为参考链断裂就跳过增量帧。
        // 数字图传的通行做法是照常解码、照常显示，让解码器的错误隐藏去补，
        // 操作手需要的是运动趋势，冻结画面等于让他失明。
        if (isKey) needKeyframe_ = false;

        // 格式选择：手动固定则完全跳过探测，否则用探针
        const VideoCodecMode cmode = static_cast<VideoCodecMode>(codecMode_.load());
        const VideoCodec detected =
            (cmode == VideoCodecMode::Auto)
                ? VideoDecoder::detectCodec(reinterpret_cast<const uint8_t *>(au.data()), au.size())
                : videoCodecModeCodec(cmode);

        std::lock_guard<std::mutex> lk(decoderMutex_);
        // 只有「探测到且与当前不同」才切换；探测不出来就保持当前解码器（粘性）
        const VideoCodec want =
            (detected != VideoCodec::Unknown) ? detected : decoder_->codec();
        // 手动模式下若与当前不符，切过去
        if (!decoder_->isOpen() || (want != VideoCodec::Unknown && decoder_->codec() != want)) {
            std::string err;
            const VideoCodec open = (want == VideoCodec::Unknown) ? VideoCodec::H265 : want;
            if (!decoder_->open(open, &err)) {
                decodeErrors_.fetch_add(1);
                RM_WARN("video-rx", "打开解码器失败: " << err);
                continue;
            }
            codec_.store(static_cast<int>(decoder_->codec()));
        }
        waitingKeyframe_.store(decoder_->needsKeyframe());

        std::string err;
        const auto st = decoder_->decode(reinterpret_cast<const uint8_t *>(au.data()), au.size(),
                                         &err);
        if (st == VideoDecoder::Status::Error) {
            decodeErrors_.fetch_add(1);
            if (decodeErrors_.load() <= 5) {
                RM_WARN("video-rx", "解码失败(帧号 " << auFrameNo << ", " << au.size()
                                                     << " 字节): " << err);
            }
            // 不销毁解码器（重建代价高），打标记等下一个 IDR 自然重同步
            keyframeWaits_.fetch_add(1);
            waitingKeyframe_.store(true);
            continue;
        }
        if (st == VideoDecoder::Status::Buffering) {
            keyframeWaits_.fetch_add(1);
            waitingKeyframe_.store(true);
            continue;
        }

        waitingKeyframe_.store(false);
        framesDecoded_.fetch_add(1);
        const int w = decoder_->frameWidth();
        const int h = decoder_->frameHeight();
        std::vector<uint8_t> copy(decoder_->frameData(),
                                  decoder_->frameData() +
                                      static_cast<std::size_t>(decoder_->frameStride()) * h);
        storeFrame(copy, w, h, auNo, decoder_->frameIsKeyframe());

        if (handler_) {
            VideoFrame vf;
            vf.data = copy.data();
            vf.width = w;
            vf.height = h;
            vf.stride = decoder_->frameStride();
            vf.frameNumber = auNo;
            vf.keyframe = decoder_->frameIsKeyframe();
            handler_(vf);
        }
    }
}

// --------------------------------------------------------------------- 取帧
bool VideoReceiver::getLatestFrame(uint64_t *sinceSeq, std::vector<uint8_t> *out, VideoFrame *info) {
    std::lock_guard<std::mutex> lk(slotMutex_);
    if (!sinceSeq || !out) return false;
    if (slotSeq_ == 0 || slotSeq_ == *sinceSeq) return false;
    out->assign(slotData_.begin(), slotData_.end());
    if (info) {
        *info = slotInfo_;
        info->data = out->data();
    }
    *sinceSeq = slotSeq_;
    slotConsumed_ = true;
    return true;
}

void VideoReceiver::updateRates() {
    const int64_t now = nowMs();
    const int64_t base = rateBaseMs_.load();
    if (now - base < 500) return;
    const double dt = (now - base) / 1000.0;
    rxFps_.store((framesComplete_.load() - rateBaseFrames_.load()) / dt);
    rxMbps_.store((bytesReceived_.load() - rateBaseBytes_.load()) * 8.0 / dt / 1e6);
    decodeFps_.store((framesDecoded_.load() - rateBaseDecoded_.load()) / dt);
    rateBaseFrames_.store(framesComplete_.load());
    rateBaseBytes_.store(bytesReceived_.load());
    rateBaseDecoded_.store(framesDecoded_.load());
    rateBaseMs_.store(now);
}

VideoStats VideoReceiver::stats() const {
    const_cast<VideoReceiver *>(this)->updateRates();
    VideoStats s;
    s.running = running_.load();
    s.packetsReceived = packetsReceived_.load();
    s.bytesReceived = bytesReceived_.load();
    s.framesComplete = framesComplete_.load();
    s.framesIncomplete = framesIncomplete_.load();
    s.framesAbandoned = framesAbandoned_.load();
    s.duplicateFragments = duplicateFragments_.load();
    s.out_of_order_frames = outOfOrderFrames_.load();
    s.badPackets = badPackets_.load();
    s.framesDecoded = framesDecoded_.load();
    s.decodeErrors = decodeErrors_.load();
    s.framesDroppedBySlot = droppedBySlot_.load();
    s.frameGaps = frameGaps_.load();
    s.keyframeWaits = keyframeWaits_.load();
    s.decoderResets = decoderResets_.load();
    s.rxFps = rxFps_.load();
    s.rxMbps = rxMbps_.load();
    s.decodeFps = decodeFps_.load();
    s.width = width_.load();
    s.height = height_.load();
    s.codec = static_cast<VideoCodec>(codec_.load());
    s.codecMode = static_cast<VideoCodecMode>(codecMode_.load());
    s.waitingKeyframe = waitingKeyframe_.load();
    return s;
}

} // namespace rm2027
