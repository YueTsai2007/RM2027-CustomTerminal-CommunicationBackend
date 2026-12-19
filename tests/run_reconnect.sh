#!/usr/bin/env bash
# 连接健壮性验证：客户端自动重试连接 + 断线重连 + 重订阅完整性
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT="$(cd "$HERE/.." && pwd)"
timeout 60 python3 "$ROOT/python/reconnect_test.py"
