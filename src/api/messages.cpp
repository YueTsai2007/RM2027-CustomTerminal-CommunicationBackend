// RM2027 自定义终端协议 V1.0.0 —— 消息注册表与 protobuf 转换
// 由 tools/gen_api.py 自动生成，请勿手工修改。
#include "rm2027/api/messages.h"

#include <google/protobuf/descriptor.h>
#include <google/protobuf/message.h>

#include "rm2027/api/detail/registry.h"
#include "rm2027/api/wire_format.h"
#include "rm2027_client_down.pb.h"
#include "rm2027_client_up.pb.h"
#include "rm2027_radar_flat.pb.h"

namespace rm2027 {
namespace {

// ================= KeyboardMouseControl =================
void encode_KeyboardMouseControl(const Message &m, rm_client_up::KeyboardMouseControl *p) {
    const auto &n = static_cast<const KeyboardMouseControl &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.mouse_x != int32_t{}) p->set_mouse_x(n.mouse_x);
    if (!(n.absentFields & (1ULL << 2)) || n.mouse_y != int32_t{}) p->set_mouse_y(n.mouse_y);
    if (!(n.absentFields & (1ULL << 3)) || n.mouse_z != int32_t{}) p->set_mouse_z(n.mouse_z);
    if (!(n.absentFields & (1ULL << 4)) || n.left_button_down != bool{}) p->set_left_button_down(n.left_button_down);
    if (!(n.absentFields & (1ULL << 5)) || n.right_button_down != bool{}) p->set_right_button_down(n.right_button_down);
    if (!(n.absentFields & (1ULL << 6)) || n.keyboard_value != uint32_t{}) p->set_keyboard_value(n.keyboard_value);
    if (!(n.absentFields & (1ULL << 7)) || n.mid_button_down != bool{}) p->set_mid_button_down(n.mid_button_down);
}

std::unique_ptr<Message> decode_KeyboardMouseControl(const rm_client_up::KeyboardMouseControl &p) {
    auto n = std::make_unique<KeyboardMouseControl>();
    if (p.has_mouse_x()) n->mouse_x = p.mouse_x(); else n->absentFields |= 1ULL << 1;
    if (p.has_mouse_y()) n->mouse_y = p.mouse_y(); else n->absentFields |= 1ULL << 2;
    if (p.has_mouse_z()) n->mouse_z = p.mouse_z(); else n->absentFields |= 1ULL << 3;
    if (p.has_left_button_down()) n->left_button_down = p.left_button_down(); else n->absentFields |= 1ULL << 4;
    if (p.has_right_button_down()) n->right_button_down = p.right_button_down(); else n->absentFields |= 1ULL << 5;
    if (p.has_keyboard_value()) n->keyboard_value = p.keyboard_value(); else n->absentFields |= 1ULL << 6;
    if (p.has_mid_button_down()) n->mid_button_down = p.mid_button_down(); else n->absentFields |= 1ULL << 7;
    return n;
}

// ================= CustomControl =================
void encode_CustomControl(const Message &m, rm_client_up::CustomControl *p) {
    const auto &n = static_cast<const CustomControl &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.data != std::string{}) p->set_data(n.data);
}

std::unique_ptr<Message> decode_CustomControl(const rm_client_up::CustomControl &p) {
    auto n = std::make_unique<CustomControl>();
    if (p.has_data()) n->data = p.data(); else n->absentFields |= 1ULL << 1;
    return n;
}

// ================= GameStatus =================
void encode_GameStatus(const Message &m, rm_client_down::GameStatus *p) {
    const auto &n = static_cast<const GameStatus &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.current_round != uint32_t{}) p->set_current_round(n.current_round);
    if (!(n.absentFields & (1ULL << 2)) || n.total_rounds != uint32_t{}) p->set_total_rounds(n.total_rounds);
    if (!(n.absentFields & (1ULL << 3)) || n.red_score != uint32_t{}) p->set_red_score(n.red_score);
    if (!(n.absentFields & (1ULL << 4)) || n.blue_score != uint32_t{}) p->set_blue_score(n.blue_score);
    if (!(n.absentFields & (1ULL << 5)) || n.current_stage != uint32_t{}) p->set_current_stage(n.current_stage);
    if (!(n.absentFields & (1ULL << 6)) || n.stage_countdown_sec != int32_t{}) p->set_stage_countdown_sec(n.stage_countdown_sec);
    if (!(n.absentFields & (1ULL << 7)) || n.stage_elapsed_sec != int32_t{}) p->set_stage_elapsed_sec(n.stage_elapsed_sec);
    if (!(n.absentFields & (1ULL << 8)) || n.is_paused != bool{}) p->set_is_paused(n.is_paused);
    if (!(n.absentFields & (1ULL << 9)) || n.game_result != uint32_t{}) p->set_game_result(n.game_result);
    if (!(n.absentFields & (1ULL << 10)) || n.end_reason != uint32_t{}) p->set_end_reason(n.end_reason);
}

std::unique_ptr<Message> decode_GameStatus(const rm_client_down::GameStatus &p) {
    auto n = std::make_unique<GameStatus>();
    if (p.has_current_round()) n->current_round = p.current_round(); else n->absentFields |= 1ULL << 1;
    if (p.has_total_rounds()) n->total_rounds = p.total_rounds(); else n->absentFields |= 1ULL << 2;
    if (p.has_red_score()) n->red_score = p.red_score(); else n->absentFields |= 1ULL << 3;
    if (p.has_blue_score()) n->blue_score = p.blue_score(); else n->absentFields |= 1ULL << 4;
    if (p.has_current_stage()) n->current_stage = p.current_stage(); else n->absentFields |= 1ULL << 5;
    if (p.has_stage_countdown_sec()) n->stage_countdown_sec = p.stage_countdown_sec(); else n->absentFields |= 1ULL << 6;
    if (p.has_stage_elapsed_sec()) n->stage_elapsed_sec = p.stage_elapsed_sec(); else n->absentFields |= 1ULL << 7;
    if (p.has_is_paused()) n->is_paused = p.is_paused(); else n->absentFields |= 1ULL << 8;
    if (p.has_game_result()) n->game_result = p.game_result(); else n->absentFields |= 1ULL << 9;
    if (p.has_end_reason()) n->end_reason = p.end_reason(); else n->absentFields |= 1ULL << 10;
    return n;
}

// ================= GlobalUnitStatus =================
void encode_GlobalUnitStatus(const Message &m, rm_client_down::GlobalUnitStatus *p) {
    const auto &n = static_cast<const GlobalUnitStatus &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.base_health != uint32_t{}) p->set_base_health(n.base_health);
    if (!(n.absentFields & (1ULL << 2)) || n.base_status != uint32_t{}) p->set_base_status(n.base_status);
    if (!(n.absentFields & (1ULL << 3)) || n.base_shield != uint32_t{}) p->set_base_shield(n.base_shield);
    if (!(n.absentFields & (1ULL << 4)) || n.outpost_R_health != uint32_t{}) p->set_outpost_r_health(n.outpost_R_health);
    if (!(n.absentFields & (1ULL << 5)) || n.outpost_R_status != uint32_t{}) p->set_outpost_r_status(n.outpost_R_status);
    if (!(n.absentFields & (1ULL << 6)) || n.enemy_base_health != uint32_t{}) p->set_enemy_base_health(n.enemy_base_health);
    if (!(n.absentFields & (1ULL << 7)) || n.enemy_base_status != uint32_t{}) p->set_enemy_base_status(n.enemy_base_status);
    if (!(n.absentFields & (1ULL << 8)) || n.enemy_base_shield != uint32_t{}) p->set_enemy_base_shield(n.enemy_base_shield);
    if (!(n.absentFields & (1ULL << 9)) || n.outpost_B_health != uint32_t{}) p->set_outpost_b_health(n.outpost_B_health);
    if (!(n.absentFields & (1ULL << 10)) || n.outpost_B_status != uint32_t{}) p->set_outpost_b_status(n.outpost_B_status);
    for (const auto &e : n.robot_health) p->add_robot_health(e);
    for (const auto &e : n.robot_bullets) p->add_robot_bullets(e);
    if (!(n.absentFields & (1ULL << 13)) || n.total_damage_ally != uint32_t{}) p->set_total_damage_ally(n.total_damage_ally);
    if (!(n.absentFields & (1ULL << 14)) || n.total_damage_enemy != uint32_t{}) p->set_total_damage_enemy(n.total_damage_enemy);
    if (!(n.absentFields & (1ULL << 15)) || n.total_CP_ally != uint32_t{}) p->set_total_cp_ally(n.total_CP_ally);
    if (!(n.absentFields & (1ULL << 16)) || n.total_CP_enemy != uint32_t{}) p->set_total_cp_enemy(n.total_CP_enemy);
}

std::unique_ptr<Message> decode_GlobalUnitStatus(const rm_client_down::GlobalUnitStatus &p) {
    auto n = std::make_unique<GlobalUnitStatus>();
    if (p.has_base_health()) n->base_health = p.base_health(); else n->absentFields |= 1ULL << 1;
    if (p.has_base_status()) n->base_status = p.base_status(); else n->absentFields |= 1ULL << 2;
    if (p.has_base_shield()) n->base_shield = p.base_shield(); else n->absentFields |= 1ULL << 3;
    if (p.has_outpost_r_health()) n->outpost_R_health = p.outpost_r_health(); else n->absentFields |= 1ULL << 4;
    if (p.has_outpost_r_status()) n->outpost_R_status = p.outpost_r_status(); else n->absentFields |= 1ULL << 5;
    if (p.has_enemy_base_health()) n->enemy_base_health = p.enemy_base_health(); else n->absentFields |= 1ULL << 6;
    if (p.has_enemy_base_status()) n->enemy_base_status = p.enemy_base_status(); else n->absentFields |= 1ULL << 7;
    if (p.has_enemy_base_shield()) n->enemy_base_shield = p.enemy_base_shield(); else n->absentFields |= 1ULL << 8;
    if (p.has_outpost_b_health()) n->outpost_B_health = p.outpost_b_health(); else n->absentFields |= 1ULL << 9;
    if (p.has_outpost_b_status()) n->outpost_B_status = p.outpost_b_status(); else n->absentFields |= 1ULL << 10;
    n->robot_health.assign(p.robot_health().begin(), p.robot_health().end());
    n->robot_bullets.assign(p.robot_bullets().begin(), p.robot_bullets().end());
    if (p.has_total_damage_ally()) n->total_damage_ally = p.total_damage_ally(); else n->absentFields |= 1ULL << 13;
    if (p.has_total_damage_enemy()) n->total_damage_enemy = p.total_damage_enemy(); else n->absentFields |= 1ULL << 14;
    if (p.has_total_cp_ally()) n->total_CP_ally = p.total_cp_ally(); else n->absentFields |= 1ULL << 15;
    if (p.has_total_cp_enemy()) n->total_CP_enemy = p.total_cp_enemy(); else n->absentFields |= 1ULL << 16;
    return n;
}

// ================= GlobalLogisticsStatus =================
void encode_GlobalLogisticsStatus(const Message &m, rm_client_down::GlobalLogisticsStatus *p) {
    const auto &n = static_cast<const GlobalLogisticsStatus &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.remaining_economy != uint32_t{}) p->set_remaining_economy(n.remaining_economy);
    if (!(n.absentFields & (1ULL << 2)) || n.total_economy_obtained != uint64_t{}) p->set_total_economy_obtained(n.total_economy_obtained);
    if (!(n.absentFields & (1ULL << 3)) || n.tech_level != uint32_t{}) p->set_tech_level(n.tech_level);
    if (!(n.absentFields & (1ULL << 4)) || n.encryption_level != uint32_t{}) p->set_encryption_level(n.encryption_level);
}

std::unique_ptr<Message> decode_GlobalLogisticsStatus(const rm_client_down::GlobalLogisticsStatus &p) {
    auto n = std::make_unique<GlobalLogisticsStatus>();
    if (p.has_remaining_economy()) n->remaining_economy = p.remaining_economy(); else n->absentFields |= 1ULL << 1;
    if (p.has_total_economy_obtained()) n->total_economy_obtained = p.total_economy_obtained(); else n->absentFields |= 1ULL << 2;
    if (p.has_tech_level()) n->tech_level = p.tech_level(); else n->absentFields |= 1ULL << 3;
    if (p.has_encryption_level()) n->encryption_level = p.encryption_level(); else n->absentFields |= 1ULL << 4;
    return n;
}

// ================= GlobalSpecialMechanism =================
void encode_GlobalSpecialMechanism(const Message &m, rm_client_down::GlobalSpecialMechanism *p) {
    const auto &n = static_cast<const GlobalSpecialMechanism &>(m);
    for (const auto &e : n.mechanism_id) p->add_mechanism_id(e);
    for (const auto &e : n.mechanism_time_sec) p->add_mechanism_time_sec(e);
}

std::unique_ptr<Message> decode_GlobalSpecialMechanism(const rm_client_down::GlobalSpecialMechanism &p) {
    auto n = std::make_unique<GlobalSpecialMechanism>();
    n->mechanism_id.assign(p.mechanism_id().begin(), p.mechanism_id().end());
    n->mechanism_time_sec.assign(p.mechanism_time_sec().begin(), p.mechanism_time_sec().end());
    return n;
}

// ================= Event =================
void encode_Event(const Message &m, rm_client_down::Event *p) {
    const auto &n = static_cast<const Event &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.event_id != int32_t{}) p->set_event_id(n.event_id);
    if (!(n.absentFields & (1ULL << 2)) || n.param != std::string{}) p->set_param(n.param);
}

std::unique_ptr<Message> decode_Event(const rm_client_down::Event &p) {
    auto n = std::make_unique<Event>();
    if (p.has_event_id()) n->event_id = p.event_id(); else n->absentFields |= 1ULL << 1;
    if (p.has_param()) n->param = p.param(); else n->absentFields |= 1ULL << 2;
    return n;
}

// ================= RobotInjuryStat =================
void encode_RobotInjuryStat(const Message &m, rm_client_down::RobotInjuryStat *p) {
    const auto &n = static_cast<const RobotInjuryStat &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.total_damage != uint32_t{}) p->set_total_damage(n.total_damage);
    if (!(n.absentFields & (1ULL << 2)) || n.collision_damage != uint32_t{}) p->set_collision_damage(n.collision_damage);
    if (!(n.absentFields & (1ULL << 3)) || n.small_projectile_damage != uint32_t{}) p->set_small_projectile_damage(n.small_projectile_damage);
    if (!(n.absentFields & (1ULL << 4)) || n.large_projectile_damage != uint32_t{}) p->set_large_projectile_damage(n.large_projectile_damage);
    if (!(n.absentFields & (1ULL << 5)) || n.dart_splash_damage != uint32_t{}) p->set_dart_splash_damage(n.dart_splash_damage);
    if (!(n.absentFields & (1ULL << 6)) || n.module_offline_damage != uint32_t{}) p->set_module_offline_damage(n.module_offline_damage);
    if (!(n.absentFields & (1ULL << 7)) || n.offline_damage != uint32_t{}) p->set_offline_damage(n.offline_damage);
    if (!(n.absentFields & (1ULL << 8)) || n.penalty_damage != uint32_t{}) p->set_penalty_damage(n.penalty_damage);
    if (!(n.absentFields & (1ULL << 9)) || n.server_kill_damage != uint32_t{}) p->set_server_kill_damage(n.server_kill_damage);
    if (!(n.absentFields & (1ULL << 10)) || n.killer_id != uint32_t{}) p->set_killer_id(n.killer_id);
}

std::unique_ptr<Message> decode_RobotInjuryStat(const rm_client_down::RobotInjuryStat &p) {
    auto n = std::make_unique<RobotInjuryStat>();
    if (p.has_total_damage()) n->total_damage = p.total_damage(); else n->absentFields |= 1ULL << 1;
    if (p.has_collision_damage()) n->collision_damage = p.collision_damage(); else n->absentFields |= 1ULL << 2;
    if (p.has_small_projectile_damage()) n->small_projectile_damage = p.small_projectile_damage(); else n->absentFields |= 1ULL << 3;
    if (p.has_large_projectile_damage()) n->large_projectile_damage = p.large_projectile_damage(); else n->absentFields |= 1ULL << 4;
    if (p.has_dart_splash_damage()) n->dart_splash_damage = p.dart_splash_damage(); else n->absentFields |= 1ULL << 5;
    if (p.has_module_offline_damage()) n->module_offline_damage = p.module_offline_damage(); else n->absentFields |= 1ULL << 6;
    if (p.has_offline_damage()) n->offline_damage = p.offline_damage(); else n->absentFields |= 1ULL << 7;
    if (p.has_penalty_damage()) n->penalty_damage = p.penalty_damage(); else n->absentFields |= 1ULL << 8;
    if (p.has_server_kill_damage()) n->server_kill_damage = p.server_kill_damage(); else n->absentFields |= 1ULL << 9;
    if (p.has_killer_id()) n->killer_id = p.killer_id(); else n->absentFields |= 1ULL << 10;
    return n;
}

// ================= RobotRespawnStatus =================
void encode_RobotRespawnStatus(const Message &m, rm_client_down::RobotRespawnStatus *p) {
    const auto &n = static_cast<const RobotRespawnStatus &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.is_pending_respawn != bool{}) p->set_is_pending_respawn(n.is_pending_respawn);
    if (!(n.absentFields & (1ULL << 2)) || n.total_respawn_progress != uint32_t{}) p->set_total_respawn_progress(n.total_respawn_progress);
    if (!(n.absentFields & (1ULL << 3)) || n.current_respawn_progress != uint32_t{}) p->set_current_respawn_progress(n.current_respawn_progress);
    if (!(n.absentFields & (1ULL << 4)) || n.can_free_respawn != bool{}) p->set_can_free_respawn(n.can_free_respawn);
    if (!(n.absentFields & (1ULL << 5)) || n.gold_cost_for_respawn != uint32_t{}) p->set_gold_cost_for_respawn(n.gold_cost_for_respawn);
    if (!(n.absentFields & (1ULL << 6)) || n.can_pay_for_respawn != bool{}) p->set_can_pay_for_respawn(n.can_pay_for_respawn);
}

std::unique_ptr<Message> decode_RobotRespawnStatus(const rm_client_down::RobotRespawnStatus &p) {
    auto n = std::make_unique<RobotRespawnStatus>();
    if (p.has_is_pending_respawn()) n->is_pending_respawn = p.is_pending_respawn(); else n->absentFields |= 1ULL << 1;
    if (p.has_total_respawn_progress()) n->total_respawn_progress = p.total_respawn_progress(); else n->absentFields |= 1ULL << 2;
    if (p.has_current_respawn_progress()) n->current_respawn_progress = p.current_respawn_progress(); else n->absentFields |= 1ULL << 3;
    if (p.has_can_free_respawn()) n->can_free_respawn = p.can_free_respawn(); else n->absentFields |= 1ULL << 4;
    if (p.has_gold_cost_for_respawn()) n->gold_cost_for_respawn = p.gold_cost_for_respawn(); else n->absentFields |= 1ULL << 5;
    if (p.has_can_pay_for_respawn()) n->can_pay_for_respawn = p.can_pay_for_respawn(); else n->absentFields |= 1ULL << 6;
    return n;
}

// ================= RobotStaticStatus =================
void encode_RobotStaticStatus(const Message &m, rm_client_down::RobotStaticStatus *p) {
    const auto &n = static_cast<const RobotStaticStatus &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.connection_state != uint32_t{}) p->set_connection_state(n.connection_state);
    if (!(n.absentFields & (1ULL << 2)) || n.field_state != uint32_t{}) p->set_field_state(n.field_state);
    if (!(n.absentFields & (1ULL << 3)) || n.alive_state != uint32_t{}) p->set_alive_state(n.alive_state);
    if (!(n.absentFields & (1ULL << 4)) || n.robot_id != uint32_t{}) p->set_robot_id(n.robot_id);
    if (!(n.absentFields & (1ULL << 5)) || n.robot_type != uint32_t{}) p->set_robot_type(n.robot_type);
    if (!(n.absentFields & (1ULL << 6)) || n.performance_system_shooter != uint32_t{}) p->set_performance_system_shooter(n.performance_system_shooter);
    if (!(n.absentFields & (1ULL << 7)) || n.performance_system_chassis != uint32_t{}) p->set_performance_system_chassis(n.performance_system_chassis);
    if (!(n.absentFields & (1ULL << 8)) || n.level != uint32_t{}) p->set_level(n.level);
    if (!(n.absentFields & (1ULL << 9)) || n.max_health != uint32_t{}) p->set_max_health(n.max_health);
    if (!(n.absentFields & (1ULL << 10)) || n.max_heat != uint32_t{}) p->set_max_heat(n.max_heat);
    if (!(n.absentFields & (1ULL << 11)) || n.heat_cooldown_rate != float{}) p->set_heat_cooldown_rate(n.heat_cooldown_rate);
    if (!(n.absentFields & (1ULL << 12)) || n.max_power != uint32_t{}) p->set_max_power(n.max_power);
    if (!(n.absentFields & (1ULL << 13)) || n.max_buffer_energy != uint32_t{}) p->set_max_buffer_energy(n.max_buffer_energy);
    if (!(n.absentFields & (1ULL << 14)) || n.max_chassis_energy != uint32_t{}) p->set_max_chassis_energy(n.max_chassis_energy);
}

std::unique_ptr<Message> decode_RobotStaticStatus(const rm_client_down::RobotStaticStatus &p) {
    auto n = std::make_unique<RobotStaticStatus>();
    if (p.has_connection_state()) n->connection_state = p.connection_state(); else n->absentFields |= 1ULL << 1;
    if (p.has_field_state()) n->field_state = p.field_state(); else n->absentFields |= 1ULL << 2;
    if (p.has_alive_state()) n->alive_state = p.alive_state(); else n->absentFields |= 1ULL << 3;
    if (p.has_robot_id()) n->robot_id = p.robot_id(); else n->absentFields |= 1ULL << 4;
    if (p.has_robot_type()) n->robot_type = p.robot_type(); else n->absentFields |= 1ULL << 5;
    if (p.has_performance_system_shooter()) n->performance_system_shooter = p.performance_system_shooter(); else n->absentFields |= 1ULL << 6;
    if (p.has_performance_system_chassis()) n->performance_system_chassis = p.performance_system_chassis(); else n->absentFields |= 1ULL << 7;
    if (p.has_level()) n->level = p.level(); else n->absentFields |= 1ULL << 8;
    if (p.has_max_health()) n->max_health = p.max_health(); else n->absentFields |= 1ULL << 9;
    if (p.has_max_heat()) n->max_heat = p.max_heat(); else n->absentFields |= 1ULL << 10;
    if (p.has_heat_cooldown_rate()) n->heat_cooldown_rate = p.heat_cooldown_rate(); else n->absentFields |= 1ULL << 11;
    if (p.has_max_power()) n->max_power = p.max_power(); else n->absentFields |= 1ULL << 12;
    if (p.has_max_buffer_energy()) n->max_buffer_energy = p.max_buffer_energy(); else n->absentFields |= 1ULL << 13;
    if (p.has_max_chassis_energy()) n->max_chassis_energy = p.max_chassis_energy(); else n->absentFields |= 1ULL << 14;
    return n;
}

// ================= RobotDynamicStatus =================
void encode_RobotDynamicStatus(const Message &m, rm_client_down::RobotDynamicStatus *p) {
    const auto &n = static_cast<const RobotDynamicStatus &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.current_health != uint32_t{}) p->set_current_health(n.current_health);
    if (!(n.absentFields & (1ULL << 2)) || n.current_heat != float{}) p->set_current_heat(n.current_heat);
    if (!(n.absentFields & (1ULL << 3)) || n.last_projectile_fire_rate != float{}) p->set_last_projectile_fire_rate(n.last_projectile_fire_rate);
    if (!(n.absentFields & (1ULL << 4)) || n.reserved != uint32_t{}) p->set_reserved(n.reserved);
    if (!(n.absentFields & (1ULL << 5)) || n.current_buffer_energy != uint32_t{}) p->set_current_buffer_energy(n.current_buffer_energy);
    if (!(n.absentFields & (1ULL << 6)) || n.current_experience != uint32_t{}) p->set_current_experience(n.current_experience);
    if (!(n.absentFields & (1ULL << 7)) || n.experience_for_upgrade != uint32_t{}) p->set_experience_for_upgrade(n.experience_for_upgrade);
    if (!(n.absentFields & (1ULL << 8)) || n.total_projectiles_fired != uint32_t{}) p->set_total_projectiles_fired(n.total_projectiles_fired);
    if (!(n.absentFields & (1ULL << 9)) || n.remaining_ammo != uint32_t{}) p->set_remaining_ammo(n.remaining_ammo);
    if (!(n.absentFields & (1ULL << 10)) || n.is_out_of_combat != bool{}) p->set_is_out_of_combat(n.is_out_of_combat);
    if (!(n.absentFields & (1ULL << 11)) || n.out_of_combat_countdown != uint32_t{}) p->set_out_of_combat_countdown(n.out_of_combat_countdown);
    if (!(n.absentFields & (1ULL << 12)) || n.can_remote_heal != bool{}) p->set_can_remote_heal(n.can_remote_heal);
    if (!(n.absentFields & (1ULL << 13)) || n.can_remote_ammo != bool{}) p->set_can_remote_ammo(n.can_remote_ammo);
}

std::unique_ptr<Message> decode_RobotDynamicStatus(const rm_client_down::RobotDynamicStatus &p) {
    auto n = std::make_unique<RobotDynamicStatus>();
    if (p.has_current_health()) n->current_health = p.current_health(); else n->absentFields |= 1ULL << 1;
    if (p.has_current_heat()) n->current_heat = p.current_heat(); else n->absentFields |= 1ULL << 2;
    if (p.has_last_projectile_fire_rate()) n->last_projectile_fire_rate = p.last_projectile_fire_rate(); else n->absentFields |= 1ULL << 3;
    if (p.has_reserved()) n->reserved = p.reserved(); else n->absentFields |= 1ULL << 4;
    if (p.has_current_buffer_energy()) n->current_buffer_energy = p.current_buffer_energy(); else n->absentFields |= 1ULL << 5;
    if (p.has_current_experience()) n->current_experience = p.current_experience(); else n->absentFields |= 1ULL << 6;
    if (p.has_experience_for_upgrade()) n->experience_for_upgrade = p.experience_for_upgrade(); else n->absentFields |= 1ULL << 7;
    if (p.has_total_projectiles_fired()) n->total_projectiles_fired = p.total_projectiles_fired(); else n->absentFields |= 1ULL << 8;
    if (p.has_remaining_ammo()) n->remaining_ammo = p.remaining_ammo(); else n->absentFields |= 1ULL << 9;
    if (p.has_is_out_of_combat()) n->is_out_of_combat = p.is_out_of_combat(); else n->absentFields |= 1ULL << 10;
    if (p.has_out_of_combat_countdown()) n->out_of_combat_countdown = p.out_of_combat_countdown(); else n->absentFields |= 1ULL << 11;
    if (p.has_can_remote_heal()) n->can_remote_heal = p.can_remote_heal(); else n->absentFields |= 1ULL << 12;
    if (p.has_can_remote_ammo()) n->can_remote_ammo = p.can_remote_ammo(); else n->absentFields |= 1ULL << 13;
    return n;
}

// ================= RobotModuleStatus =================
void encode_RobotModuleStatus(const Message &m, rm_client_down::RobotModuleStatus *p) {
    const auto &n = static_cast<const RobotModuleStatus &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.power_manager != uint32_t{}) p->set_power_manager(n.power_manager);
    if (!(n.absentFields & (1ULL << 2)) || n.rfid != uint32_t{}) p->set_rfid(n.rfid);
    if (!(n.absentFields & (1ULL << 3)) || n.light_strip != uint32_t{}) p->set_light_strip(n.light_strip);
    if (!(n.absentFields & (1ULL << 4)) || n.small_shooter != uint32_t{}) p->set_small_shooter(n.small_shooter);
    if (!(n.absentFields & (1ULL << 5)) || n.big_shooter != uint32_t{}) p->set_big_shooter(n.big_shooter);
    if (!(n.absentFields & (1ULL << 6)) || n.uwb != uint32_t{}) p->set_uwb(n.uwb);
    if (!(n.absentFields & (1ULL << 7)) || n.armor != uint32_t{}) p->set_armor(n.armor);
    if (!(n.absentFields & (1ULL << 8)) || n.video_transmission != uint32_t{}) p->set_video_transmission(n.video_transmission);
    if (!(n.absentFields & (1ULL << 9)) || n.capacitor != uint32_t{}) p->set_capacitor(n.capacitor);
    if (!(n.absentFields & (1ULL << 10)) || n.main_controller != uint32_t{}) p->set_main_controller(n.main_controller);
    if (!(n.absentFields & (1ULL << 11)) || n.modular_42mm != uint32_t{}) p->set_modular_42mm(n.modular_42mm);
}

std::unique_ptr<Message> decode_RobotModuleStatus(const rm_client_down::RobotModuleStatus &p) {
    auto n = std::make_unique<RobotModuleStatus>();
    if (p.has_power_manager()) n->power_manager = p.power_manager(); else n->absentFields |= 1ULL << 1;
    if (p.has_rfid()) n->rfid = p.rfid(); else n->absentFields |= 1ULL << 2;
    if (p.has_light_strip()) n->light_strip = p.light_strip(); else n->absentFields |= 1ULL << 3;
    if (p.has_small_shooter()) n->small_shooter = p.small_shooter(); else n->absentFields |= 1ULL << 4;
    if (p.has_big_shooter()) n->big_shooter = p.big_shooter(); else n->absentFields |= 1ULL << 5;
    if (p.has_uwb()) n->uwb = p.uwb(); else n->absentFields |= 1ULL << 6;
    if (p.has_armor()) n->armor = p.armor(); else n->absentFields |= 1ULL << 7;
    if (p.has_video_transmission()) n->video_transmission = p.video_transmission(); else n->absentFields |= 1ULL << 8;
    if (p.has_capacitor()) n->capacitor = p.capacitor(); else n->absentFields |= 1ULL << 9;
    if (p.has_main_controller()) n->main_controller = p.main_controller(); else n->absentFields |= 1ULL << 10;
    if (p.has_modular_42mm()) n->modular_42mm = p.modular_42mm(); else n->absentFields |= 1ULL << 11;
    return n;
}

// ================= RobotPosition =================
void encode_RobotPosition(const Message &m, rm_client_down::RobotPosition *p) {
    const auto &n = static_cast<const RobotPosition &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.x != float{}) p->set_x(n.x);
    if (!(n.absentFields & (1ULL << 2)) || n.y != float{}) p->set_y(n.y);
    if (!(n.absentFields & (1ULL << 3)) || n.z != float{}) p->set_z(n.z);
    if (!(n.absentFields & (1ULL << 4)) || n.yaw != float{}) p->set_yaw(n.yaw);
    if (!(n.absentFields & (1ULL << 5)) || n.robot_id != uint32_t{}) p->set_robot_id(n.robot_id);
}

std::unique_ptr<Message> decode_RobotPosition(const rm_client_down::RobotPosition &p) {
    auto n = std::make_unique<RobotPosition>();
    if (p.has_x()) n->x = p.x(); else n->absentFields |= 1ULL << 1;
    if (p.has_y()) n->y = p.y(); else n->absentFields |= 1ULL << 2;
    if (p.has_z()) n->z = p.z(); else n->absentFields |= 1ULL << 3;
    if (p.has_yaw()) n->yaw = p.yaw(); else n->absentFields |= 1ULL << 4;
    if (p.has_robot_id()) n->robot_id = p.robot_id(); else n->absentFields |= 1ULL << 5;
    return n;
}

// ================= Buff =================
void encode_Buff(const Message &m, rm_client_down::Buff *p) {
    const auto &n = static_cast<const Buff &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.robot_id != uint32_t{}) p->set_robot_id(n.robot_id);
    if (!(n.absentFields & (1ULL << 2)) || n.buff_type != uint32_t{}) p->set_buff_type(n.buff_type);
    if (!(n.absentFields & (1ULL << 3)) || n.buff_level != int32_t{}) p->set_buff_level(n.buff_level);
    if (!(n.absentFields & (1ULL << 4)) || n.buff_max_time != uint32_t{}) p->set_buff_max_time(n.buff_max_time);
    if (!(n.absentFields & (1ULL << 5)) || n.buff_left_time != uint32_t{}) p->set_buff_left_time(n.buff_left_time);
}

std::unique_ptr<Message> decode_Buff(const rm_client_down::Buff &p) {
    auto n = std::make_unique<Buff>();
    if (p.has_robot_id()) n->robot_id = p.robot_id(); else n->absentFields |= 1ULL << 1;
    if (p.has_buff_type()) n->buff_type = p.buff_type(); else n->absentFields |= 1ULL << 2;
    if (p.has_buff_level()) n->buff_level = p.buff_level(); else n->absentFields |= 1ULL << 3;
    if (p.has_buff_max_time()) n->buff_max_time = p.buff_max_time(); else n->absentFields |= 1ULL << 4;
    if (p.has_buff_left_time()) n->buff_left_time = p.buff_left_time(); else n->absentFields |= 1ULL << 5;
    return n;
}

// ================= PenaltyInfo =================
void encode_PenaltyInfo(const Message &m, rm_client_down::PenaltyInfo *p) {
    const auto &n = static_cast<const PenaltyInfo &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.penalty_type != uint32_t{}) p->set_penalty_type(n.penalty_type);
    if (!(n.absentFields & (1ULL << 2)) || n.penalty_effect_sec != uint32_t{}) p->set_penalty_effect_sec(n.penalty_effect_sec);
    if (!(n.absentFields & (1ULL << 3)) || n.total_penalty_num != uint32_t{}) p->set_total_penalty_num(n.total_penalty_num);
}

std::unique_ptr<Message> decode_PenaltyInfo(const rm_client_down::PenaltyInfo &p) {
    auto n = std::make_unique<PenaltyInfo>();
    if (p.has_penalty_type()) n->penalty_type = p.penalty_type(); else n->absentFields |= 1ULL << 1;
    if (p.has_penalty_effect_sec()) n->penalty_effect_sec = p.penalty_effect_sec(); else n->absentFields |= 1ULL << 2;
    if (p.has_total_penalty_num()) n->total_penalty_num = p.total_penalty_num(); else n->absentFields |= 1ULL << 3;
    return n;
}

// ================= RobotPathPlanInfo =================
void encode_RobotPathPlanInfo(const Message &m, rm_client_down::RobotPathPlanInfo *p) {
    const auto &n = static_cast<const RobotPathPlanInfo &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.intention != uint32_t{}) p->set_intention(n.intention);
    if (!(n.absentFields & (1ULL << 2)) || n.start_pos_x != uint32_t{}) p->set_start_pos_x(n.start_pos_x);
    if (!(n.absentFields & (1ULL << 3)) || n.start_pos_y != uint32_t{}) p->set_start_pos_y(n.start_pos_y);
    for (const auto &e : n.offset_x) p->add_offset_x(e);
    for (const auto &e : n.offset_y) p->add_offset_y(e);
    if (!(n.absentFields & (1ULL << 6)) || n.sender_id != uint32_t{}) p->set_sender_id(n.sender_id);
}

std::unique_ptr<Message> decode_RobotPathPlanInfo(const rm_client_down::RobotPathPlanInfo &p) {
    auto n = std::make_unique<RobotPathPlanInfo>();
    if (p.has_intention()) n->intention = p.intention(); else n->absentFields |= 1ULL << 1;
    if (p.has_start_pos_x()) n->start_pos_x = p.start_pos_x(); else n->absentFields |= 1ULL << 2;
    if (p.has_start_pos_y()) n->start_pos_y = p.start_pos_y(); else n->absentFields |= 1ULL << 3;
    n->offset_x.assign(p.offset_x().begin(), p.offset_x().end());
    n->offset_y.assign(p.offset_y().begin(), p.offset_y().end());
    if (p.has_sender_id()) n->sender_id = p.sender_id(); else n->absentFields |= 1ULL << 6;
    return n;
}

// ================= MapClickInfo =================
void encode_MapClickInfo(const Message &m, rm_client_down::MapClickInfo *p) {
    const auto &n = static_cast<const MapClickInfo &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.is_send_all != uint32_t{}) p->set_is_send_all(n.is_send_all);
    if (!(n.absentFields & (1ULL << 2)) || n.robot_id != std::string{}) p->set_robot_id(n.robot_id);
    if (!(n.absentFields & (1ULL << 3)) || n.mode != uint32_t{}) p->set_mode(n.mode);
    if (!(n.absentFields & (1ULL << 4)) || n.enemy_id != uint32_t{}) p->set_enemy_id(n.enemy_id);
    if (!(n.absentFields & (1ULL << 5)) || n.ascii != uint32_t{}) p->set_ascii(n.ascii);
    if (!(n.absentFields & (1ULL << 6)) || n.type != uint32_t{}) p->set_type(n.type);
    if (!(n.absentFields & (1ULL << 7)) || n.map_x != float{}) p->set_map_x(n.map_x);
    if (!(n.absentFields & (1ULL << 8)) || n.map_y != float{}) p->set_map_y(n.map_y);
}

std::unique_ptr<Message> decode_MapClickInfo(const rm_client_down::MapClickInfo &p) {
    auto n = std::make_unique<MapClickInfo>();
    if (p.has_is_send_all()) n->is_send_all = p.is_send_all(); else n->absentFields |= 1ULL << 1;
    if (p.has_robot_id()) n->robot_id = p.robot_id(); else n->absentFields |= 1ULL << 2;
    if (p.has_mode()) n->mode = p.mode(); else n->absentFields |= 1ULL << 3;
    if (p.has_enemy_id()) n->enemy_id = p.enemy_id(); else n->absentFields |= 1ULL << 4;
    if (p.has_ascii()) n->ascii = p.ascii(); else n->absentFields |= 1ULL << 5;
    if (p.has_type()) n->type = p.type(); else n->absentFields |= 1ULL << 6;
    if (p.has_map_x()) n->map_x = p.map_x(); else n->absentFields |= 1ULL << 7;
    if (p.has_map_y()) n->map_y = p.map_y(); else n->absentFields |= 1ULL << 8;
    return n;
}

// ================= MapClickCmd =================
void encode_MapClickCmd(const Message &m, rm_client_up::MapClickCmd *p) {
    const auto &n = static_cast<const MapClickCmd &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.is_send_all != uint32_t{}) p->set_is_send_all(n.is_send_all);
    if (!(n.absentFields & (1ULL << 2)) || n.robot_id != std::string{}) p->set_robot_id(n.robot_id);
    if (!(n.absentFields & (1ULL << 3)) || n.mode != uint32_t{}) p->set_mode(n.mode);
    if (!(n.absentFields & (1ULL << 4)) || n.enemy_id != uint32_t{}) p->set_enemy_id(n.enemy_id);
    if (!(n.absentFields & (1ULL << 5)) || n.ascii != uint32_t{}) p->set_ascii(n.ascii);
    if (!(n.absentFields & (1ULL << 6)) || n.type != uint32_t{}) p->set_type(n.type);
    if (!(n.absentFields & (1ULL << 7)) || n.map_x != float{}) p->set_map_x(n.map_x);
    if (!(n.absentFields & (1ULL << 8)) || n.map_y != float{}) p->set_map_y(n.map_y);
}

std::unique_ptr<Message> decode_MapClickCmd(const rm_client_up::MapClickCmd &p) {
    auto n = std::make_unique<MapClickCmd>();
    if (p.has_is_send_all()) n->is_send_all = p.is_send_all(); else n->absentFields |= 1ULL << 1;
    if (p.has_robot_id()) n->robot_id = p.robot_id(); else n->absentFields |= 1ULL << 2;
    if (p.has_mode()) n->mode = p.mode(); else n->absentFields |= 1ULL << 3;
    if (p.has_enemy_id()) n->enemy_id = p.enemy_id(); else n->absentFields |= 1ULL << 4;
    if (p.has_ascii()) n->ascii = p.ascii(); else n->absentFields |= 1ULL << 5;
    if (p.has_type()) n->type = p.type(); else n->absentFields |= 1ULL << 6;
    if (p.has_map_x()) n->map_x = p.map_x(); else n->absentFields |= 1ULL << 7;
    if (p.has_map_y()) n->map_y = p.map_y(); else n->absentFields |= 1ULL << 8;
    return n;
}

// ================= RadarInfoToClient =================
void encode_RadarInfoToClient_nested(const Message &m, rm_client_down::RadarInfoToClient *p) {
    const auto &n = static_cast<const RadarInfoToClient &>(m);
    for (const auto &e : n.radar_single_robot_info) {
        auto *x = p->add_radar_single_robot_info();
        if (!(e.absentFields & (1ULL << 1)) || e.target_pos_x != uint32_t{}) x->set_target_pos_x(e.target_pos_x);
        if (!(e.absentFields & (1ULL << 2)) || e.target_pos_y != uint32_t{}) x->set_target_pos_y(e.target_pos_y);
        if (!(e.absentFields & (1ULL << 3)) || e.is_high_light != uint32_t{}) x->set_is_high_light(e.is_high_light);
    }
}

std::unique_ptr<Message> decode_RadarInfoToClient_nested(const rm_client_down::RadarInfoToClient &p) {
    auto n = std::make_unique<RadarInfoToClient>();
    n->radar_single_robot_info.clear();
    n->radar_single_robot_info.reserve(p.radar_single_robot_info_size());
    for (const auto &e : p.radar_single_robot_info()) {
        RadarInfoToClient::RadarSingleRobotInfo x{};
        if (e.has_target_pos_x()) x.target_pos_x = e.target_pos_x(); else x.absentFields |= 1ULL << 1;
        if (e.has_target_pos_y()) x.target_pos_y = e.target_pos_y(); else x.absentFields |= 1ULL << 2;
        if (e.has_is_high_light()) x.is_high_light = e.is_high_light(); else x.absentFields |= 1ULL << 3;
        n->radar_single_robot_info.push_back(std::move(x));
    }
    return n;
}

void encode_RadarInfoToClient_flat(const Message &m, rm_radar_flat::RadarInfoToClient *p) {
    const auto &n = static_cast<const RadarInfoToClient &>(m);
    for (const auto &e : n.radar_single_robot_info) {
        p->add_radar_single_robot_info(e.target_pos_x);
        p->add_radar_single_robot_info(e.target_pos_y);
        p->add_radar_single_robot_info(e.is_high_light);
    }
}

bool encode_RadarInfoToClient(const Message &m, std::string *out) {
    if (radarWireFormat() == RadarWireFormat::FlatPackedUint32) {
        rm_radar_flat::RadarInfoToClient p;
        encode_RadarInfoToClient_flat(m, &p);
        return p.SerializeToString(out);
    }
    rm_client_down::RadarInfoToClient p;
    encode_RadarInfoToClient_nested(m, &p);
    return p.SerializeToString(out);
}

bool encode_RadarInfoToClient_canonical(const Message &m, std::string *out) {
    rm_client_down::RadarInfoToClient p;
    encode_RadarInfoToClient_nested(m, &p);
    return p.SerializeToString(out);
}

std::unique_ptr<Message> decode_RadarInfoToClient(const google::protobuf::Message &p) {
    if (p.GetDescriptor() == rm_radar_flat::RadarInfoToClient::descriptor()) {
        const auto &f = static_cast<const rm_radar_flat::RadarInfoToClient &>(p);
        const auto &vals = f.radar_single_robot_info();
        if (vals.size() % 3 != 0) return nullptr;   // flat 模式必须是 3 的整数倍
        auto n = std::make_unique<RadarInfoToClient>();
        n->radar_single_robot_info.reserve(vals.size() / 3);
        for (std::size_t i = 0; i + 2 < vals.size(); i += 3) {
            RadarInfoToClient::RadarSingleRobotInfo x{};
            x.target_pos_x = vals[static_cast<int>(i)];
            x.target_pos_y = vals[static_cast<int>(i + 1)];
            x.is_high_light = vals[static_cast<int>(i + 2)];
            n->radar_single_robot_info.push_back(x);
        }
        return n;
    }
    return decode_RadarInfoToClient_nested(static_cast<const rm_client_down::RadarInfoToClient &>(p));
}

// ================= CustomByteBlock =================
void encode_CustomByteBlock(const Message &m, rm_client_down::CustomByteBlock *p) {
    const auto &n = static_cast<const CustomByteBlock &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.data != std::string{}) p->set_data(n.data);
}

std::unique_ptr<Message> decode_CustomByteBlock(const rm_client_down::CustomByteBlock &p) {
    auto n = std::make_unique<CustomByteBlock>();
    if (p.has_data()) n->data = p.data(); else n->absentFields |= 1ULL << 1;
    return n;
}

// ================= AssemblyCommand =================
void encode_AssemblyCommand(const Message &m, rm_client_up::AssemblyCommand *p) {
    const auto &n = static_cast<const AssemblyCommand &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.operation != uint32_t{}) p->set_operation(n.operation);
    if (!(n.absentFields & (1ULL << 2)) || n.difficulty != uint32_t{}) p->set_difficulty(n.difficulty);
}

std::unique_ptr<Message> decode_AssemblyCommand(const rm_client_up::AssemblyCommand &p) {
    auto n = std::make_unique<AssemblyCommand>();
    if (p.has_operation()) n->operation = p.operation(); else n->absentFields |= 1ULL << 1;
    if (p.has_difficulty()) n->difficulty = p.difficulty(); else n->absentFields |= 1ULL << 2;
    return n;
}

// ================= TechCoreMotionStateSync =================
void encode_TechCoreMotionStateSync(const Message &m, rm_client_down::TechCoreMotionStateSync *p) {
    const auto &n = static_cast<const TechCoreMotionStateSync &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.maximum_difficulty_level != uint32_t{}) p->set_maximum_difficulty_level(n.maximum_difficulty_level);
    if (!(n.absentFields & (1ULL << 2)) || n.basic_state != uint32_t{}) p->set_basic_state(n.basic_state);
    if (!(n.absentFields & (1ULL << 3)) || n.putin_state != uint32_t{}) p->set_putin_state(n.putin_state);
    if (!(n.absentFields & (1ULL << 4)) || n.move_state != uint32_t{}) p->set_move_state(n.move_state);
    if (!(n.absentFields & (1ULL << 5)) || n.rotate_state != uint32_t{}) p->set_rotate_state(n.rotate_state);
    if (!(n.absentFields & (1ULL << 6)) || n.enemy_core_status != uint32_t{}) p->set_enemy_core_status(n.enemy_core_status);
    if (!(n.absentFields & (1ULL << 7)) || n.remain_time_all != uint32_t{}) p->set_remain_time_all(n.remain_time_all);
    if (!(n.absentFields & (1ULL << 8)) || n.remain_time_step != uint32_t{}) p->set_remain_time_step(n.remain_time_step);
}

std::unique_ptr<Message> decode_TechCoreMotionStateSync(const rm_client_down::TechCoreMotionStateSync &p) {
    auto n = std::make_unique<TechCoreMotionStateSync>();
    if (p.has_maximum_difficulty_level()) n->maximum_difficulty_level = p.maximum_difficulty_level(); else n->absentFields |= 1ULL << 1;
    if (p.has_basic_state()) n->basic_state = p.basic_state(); else n->absentFields |= 1ULL << 2;
    if (p.has_putin_state()) n->putin_state = p.putin_state(); else n->absentFields |= 1ULL << 3;
    if (p.has_move_state()) n->move_state = p.move_state(); else n->absentFields |= 1ULL << 4;
    if (p.has_rotate_state()) n->rotate_state = p.rotate_state(); else n->absentFields |= 1ULL << 5;
    if (p.has_enemy_core_status()) n->enemy_core_status = p.enemy_core_status(); else n->absentFields |= 1ULL << 6;
    if (p.has_remain_time_all()) n->remain_time_all = p.remain_time_all(); else n->absentFields |= 1ULL << 7;
    if (p.has_remain_time_step()) n->remain_time_step = p.remain_time_step(); else n->absentFields |= 1ULL << 8;
    return n;
}

// ================= RobotPerformanceSelectionCommand =================
void encode_RobotPerformanceSelectionCommand(const Message &m, rm_client_up::RobotPerformanceSelectionCommand *p) {
    const auto &n = static_cast<const RobotPerformanceSelectionCommand &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.shooter != uint32_t{}) p->set_shooter(n.shooter);
    if (!(n.absentFields & (1ULL << 2)) || n.chassis != uint32_t{}) p->set_chassis(n.chassis);
    if (!(n.absentFields & (1ULL << 3)) || n.sentry_control != uint32_t{}) p->set_sentry_control(n.sentry_control);
}

std::unique_ptr<Message> decode_RobotPerformanceSelectionCommand(const rm_client_up::RobotPerformanceSelectionCommand &p) {
    auto n = std::make_unique<RobotPerformanceSelectionCommand>();
    if (p.has_shooter()) n->shooter = p.shooter(); else n->absentFields |= 1ULL << 1;
    if (p.has_chassis()) n->chassis = p.chassis(); else n->absentFields |= 1ULL << 2;
    if (p.has_sentry_control()) n->sentry_control = p.sentry_control(); else n->absentFields |= 1ULL << 3;
    return n;
}

// ================= RobotPerformanceSelectionSync =================
void encode_RobotPerformanceSelectionSync(const Message &m, rm_client_down::RobotPerformanceSelectionSync *p) {
    const auto &n = static_cast<const RobotPerformanceSelectionSync &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.shooter != uint32_t{}) p->set_shooter(n.shooter);
    if (!(n.absentFields & (1ULL << 2)) || n.chassis != uint32_t{}) p->set_chassis(n.chassis);
    if (!(n.absentFields & (1ULL << 3)) || n.sentry_control != uint32_t{}) p->set_sentry_control(n.sentry_control);
}

std::unique_ptr<Message> decode_RobotPerformanceSelectionSync(const rm_client_down::RobotPerformanceSelectionSync &p) {
    auto n = std::make_unique<RobotPerformanceSelectionSync>();
    if (p.has_shooter()) n->shooter = p.shooter(); else n->absentFields |= 1ULL << 1;
    if (p.has_chassis()) n->chassis = p.chassis(); else n->absentFields |= 1ULL << 2;
    if (p.has_sentry_control()) n->sentry_control = p.sentry_control(); else n->absentFields |= 1ULL << 3;
    return n;
}

// ================= CommonCommand =================
void encode_CommonCommand(const Message &m, rm_client_up::CommonCommand *p) {
    const auto &n = static_cast<const CommonCommand &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.cmd_type != uint32_t{}) p->set_cmd_type(n.cmd_type);
    if (!(n.absentFields & (1ULL << 2)) || n.param != uint32_t{}) p->set_param(n.param);
}

std::unique_ptr<Message> decode_CommonCommand(const rm_client_up::CommonCommand &p) {
    auto n = std::make_unique<CommonCommand>();
    if (p.has_cmd_type()) n->cmd_type = p.cmd_type(); else n->absentFields |= 1ULL << 1;
    if (p.has_param()) n->param = p.param(); else n->absentFields |= 1ULL << 2;
    return n;
}

// ================= RuneActivateCommand =================
void encode_RuneActivateCommand(const Message &m, rm_client_up::RuneActivateCommand *p) {
    const auto &n = static_cast<const RuneActivateCommand &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.activate != uint32_t{}) p->set_activate(n.activate);
}

std::unique_ptr<Message> decode_RuneActivateCommand(const rm_client_up::RuneActivateCommand &p) {
    auto n = std::make_unique<RuneActivateCommand>();
    if (p.has_activate()) n->activate = p.activate(); else n->absentFields |= 1ULL << 1;
    return n;
}

// ================= RuneStatusSync =================
void encode_RuneStatusSync(const Message &m, rm_client_down::RuneStatusSync *p) {
    const auto &n = static_cast<const RuneStatusSync &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.rune_status != uint32_t{}) p->set_rune_status(n.rune_status);
    if (!(n.absentFields & (1ULL << 2)) || n.activated_arms != uint32_t{}) p->set_activated_arms(n.activated_arms);
    if (!(n.absentFields & (1ULL << 3)) || n.average_rings != float{}) p->set_average_rings(n.average_rings);
}

std::unique_ptr<Message> decode_RuneStatusSync(const rm_client_down::RuneStatusSync &p) {
    auto n = std::make_unique<RuneStatusSync>();
    if (p.has_rune_status()) n->rune_status = p.rune_status(); else n->absentFields |= 1ULL << 1;
    if (p.has_activated_arms()) n->activated_arms = p.activated_arms(); else n->absentFields |= 1ULL << 2;
    if (p.has_average_rings()) n->average_rings = p.average_rings(); else n->absentFields |= 1ULL << 3;
    return n;
}

// ================= SentryStatusSync =================
void encode_SentryStatusSync(const Message &m, rm_client_down::SentryStatusSync *p) {
    const auto &n = static_cast<const SentryStatusSync &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.posture_id != uint32_t{}) p->set_posture_id(n.posture_id);
    if (!(n.absentFields & (1ULL << 2)) || n.is_weakened != bool{}) p->set_is_weakened(n.is_weakened);
    if (!(n.absentFields & (1ULL << 3)) || n.is_powered != bool{}) p->set_is_powered(n.is_powered);
}

std::unique_ptr<Message> decode_SentryStatusSync(const rm_client_down::SentryStatusSync &p) {
    auto n = std::make_unique<SentryStatusSync>();
    if (p.has_posture_id()) n->posture_id = p.posture_id(); else n->absentFields |= 1ULL << 1;
    if (p.has_is_weakened()) n->is_weakened = p.is_weakened(); else n->absentFields |= 1ULL << 2;
    if (p.has_is_powered()) n->is_powered = p.is_powered(); else n->absentFields |= 1ULL << 3;
    return n;
}

// ================= DartCommand =================
void encode_DartCommand(const Message &m, rm_client_up::DartCommand *p) {
    const auto &n = static_cast<const DartCommand &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.target_id != uint32_t{}) p->set_target_id(n.target_id);
    if (!(n.absentFields & (1ULL << 2)) || n.open != bool{}) p->set_open(n.open);
    if (!(n.absentFields & (1ULL << 3)) || n.launch_confirm != bool{}) p->set_launch_confirm(n.launch_confirm);
}

std::unique_ptr<Message> decode_DartCommand(const rm_client_up::DartCommand &p) {
    auto n = std::make_unique<DartCommand>();
    if (p.has_target_id()) n->target_id = p.target_id(); else n->absentFields |= 1ULL << 1;
    if (p.has_open()) n->open = p.open(); else n->absentFields |= 1ULL << 2;
    if (p.has_launch_confirm()) n->launch_confirm = p.launch_confirm(); else n->absentFields |= 1ULL << 3;
    return n;
}

// ================= DartSelectTargetStatusSync =================
void encode_DartSelectTargetStatusSync(const Message &m, rm_client_down::DartSelectTargetStatusSync *p) {
    const auto &n = static_cast<const DartSelectTargetStatusSync &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.target_id != uint32_t{}) p->set_target_id(n.target_id);
    if (!(n.absentFields & (1ULL << 2)) || n.open != uint32_t{}) p->set_open(n.open);
}

std::unique_ptr<Message> decode_DartSelectTargetStatusSync(const rm_client_down::DartSelectTargetStatusSync &p) {
    auto n = std::make_unique<DartSelectTargetStatusSync>();
    if (p.has_target_id()) n->target_id = p.target_id(); else n->absentFields |= 1ULL << 1;
    if (p.has_open()) n->open = p.open(); else n->absentFields |= 1ULL << 2;
    return n;
}

// ================= SentryCtrlCommand =================
void encode_SentryCtrlCommand(const Message &m, rm_client_up::SentryCtrlCommand *p) {
    const auto &n = static_cast<const SentryCtrlCommand &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.command_id != uint32_t{}) p->set_command_id(n.command_id);
}

std::unique_ptr<Message> decode_SentryCtrlCommand(const rm_client_up::SentryCtrlCommand &p) {
    auto n = std::make_unique<SentryCtrlCommand>();
    if (p.has_command_id()) n->command_id = p.command_id(); else n->absentFields |= 1ULL << 1;
    return n;
}

// ================= SentryCtrlResult =================
void encode_SentryCtrlResult(const Message &m, rm_client_down::SentryCtrlResult *p) {
    const auto &n = static_cast<const SentryCtrlResult &>(m);
    if (!(n.absentFields & (1ULL << 1)) || n.command_id != uint32_t{}) p->set_command_id(n.command_id);
    if (!(n.absentFields & (1ULL << 2)) || n.result_code != uint32_t{}) p->set_result_code(n.result_code);
}

std::unique_ptr<Message> decode_SentryCtrlResult(const rm_client_down::SentryCtrlResult &p) {
    auto n = std::make_unique<SentryCtrlResult>();
    if (p.has_command_id()) n->command_id = p.command_id(); else n->absentFields |= 1ULL << 1;
    if (p.has_result_code()) n->result_code = p.result_code(); else n->absentFields |= 1ULL << 2;
    return n;
}

const MessageDesc kMessages[] = {
    {"KeyboardMouseControl", Direction::ClientToServer,
     rm_client_up::KeyboardMouseControl::descriptor(),
     75, 75, 0,
     "[{\"name\":\"mouse_x\",\"type\":\"int32\",\"num\":1,\"repeated\":false},{\"name\":\"mouse_y\",\"type\":\"int32\",\"num\":2,\"repeated\":false},{\"name\":\"mouse_z\",\"type\":\"int32\",\"num\":3,\"repeated\":false},{\"name\":\"left_button_down\",\"type\":\"bool\",\"num\":4,\"repeated\":false},{\"name\":\"right_button_down\",\"type\":\"bool\",\"num\":5,\"repeated\":false},{\"name\":\"keyboard_value\",\"type\":\"uint32\",\"num\":6,\"repeated\":false},{\"name\":\"mid_button_down\",\"type\":\"bool\",\"num\":7,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_up::KeyboardMouseControl p;
         encode_KeyboardMouseControl(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_KeyboardMouseControl(static_cast<const rm_client_up::KeyboardMouseControl &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<KeyboardMouseControl>(); }},
    {"CustomControl", Direction::ClientToServer,
     rm_client_up::CustomControl::descriptor(),
     75, 75, 0,
     "[{\"name\":\"data\",\"type\":\"bytes\",\"num\":1,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_up::CustomControl p;
         encode_CustomControl(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_CustomControl(static_cast<const rm_client_up::CustomControl &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<CustomControl>(); }},
    {"MapClickCmd", Direction::ClientToServer,
     rm_client_up::MapClickCmd::descriptor(),
     0, 0, 1,
     "[{\"name\":\"is_send_all\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"robot_id\",\"type\":\"bytes\",\"num\":2,\"repeated\":false},{\"name\":\"mode\",\"type\":\"uint32\",\"num\":3,\"repeated\":false},{\"name\":\"enemy_id\",\"type\":\"uint32\",\"num\":4,\"repeated\":false},{\"name\":\"ascii\",\"type\":\"uint32\",\"num\":5,\"repeated\":false},{\"name\":\"type\",\"type\":\"uint32\",\"num\":6,\"repeated\":false},{\"name\":\"map_x\",\"type\":\"float\",\"num\":7,\"repeated\":false},{\"name\":\"map_y\",\"type\":\"float\",\"num\":8,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_up::MapClickCmd p;
         encode_MapClickCmd(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_MapClickCmd(static_cast<const rm_client_up::MapClickCmd &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<MapClickCmd>(); }},
    {"AssemblyCommand", Direction::ClientToServer,
     rm_client_up::AssemblyCommand::descriptor(),
     0, 10, 1,
     "[{\"name\":\"operation\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"difficulty\",\"type\":\"uint32\",\"num\":2,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_up::AssemblyCommand p;
         encode_AssemblyCommand(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_AssemblyCommand(static_cast<const rm_client_up::AssemblyCommand &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<AssemblyCommand>(); }},
    {"RobotPerformanceSelectionCommand", Direction::ClientToServer,
     rm_client_up::RobotPerformanceSelectionCommand::descriptor(),
     0, 10, 1,
     "[{\"name\":\"shooter\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"chassis\",\"type\":\"uint32\",\"num\":2,\"repeated\":false},{\"name\":\"sentry_control\",\"type\":\"uint32\",\"num\":3,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_up::RobotPerformanceSelectionCommand p;
         encode_RobotPerformanceSelectionCommand(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_RobotPerformanceSelectionCommand(static_cast<const rm_client_up::RobotPerformanceSelectionCommand &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<RobotPerformanceSelectionCommand>(); }},
    {"CommonCommand", Direction::ClientToServer,
     rm_client_up::CommonCommand::descriptor(),
     0, 10, 1,
     "[{\"name\":\"cmd_type\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"param\",\"type\":\"uint32\",\"num\":2,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_up::CommonCommand p;
         encode_CommonCommand(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_CommonCommand(static_cast<const rm_client_up::CommonCommand &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<CommonCommand>(); }},
    {"RuneActivateCommand", Direction::ClientToServer,
     rm_client_up::RuneActivateCommand::descriptor(),
     0, 10, 1,
     "[{\"name\":\"activate\",\"type\":\"uint32\",\"num\":1,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_up::RuneActivateCommand p;
         encode_RuneActivateCommand(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_RuneActivateCommand(static_cast<const rm_client_up::RuneActivateCommand &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<RuneActivateCommand>(); }},
    {"DartCommand", Direction::ClientToServer,
     rm_client_up::DartCommand::descriptor(),
     0, 10, 1,
     "[{\"name\":\"target_id\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"open\",\"type\":\"bool\",\"num\":2,\"repeated\":false},{\"name\":\"launch_confirm\",\"type\":\"bool\",\"num\":3,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_up::DartCommand p;
         encode_DartCommand(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_DartCommand(static_cast<const rm_client_up::DartCommand &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<DartCommand>(); }},
    {"SentryCtrlCommand", Direction::ClientToServer,
     rm_client_up::SentryCtrlCommand::descriptor(),
     0, 10, 1,
     "[{\"name\":\"command_id\",\"type\":\"uint32\",\"num\":1,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_up::SentryCtrlCommand p;
         encode_SentryCtrlCommand(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_SentryCtrlCommand(static_cast<const rm_client_up::SentryCtrlCommand &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<SentryCtrlCommand>(); }},
    {"GameStatus", Direction::ServerToClient,
     rm_client_down::GameStatus::descriptor(),
     5, 5, 0,
     "[{\"name\":\"current_round\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"total_rounds\",\"type\":\"uint32\",\"num\":2,\"repeated\":false},{\"name\":\"red_score\",\"type\":\"uint32\",\"num\":3,\"repeated\":false},{\"name\":\"blue_score\",\"type\":\"uint32\",\"num\":4,\"repeated\":false},{\"name\":\"current_stage\",\"type\":\"uint32\",\"num\":5,\"repeated\":false},{\"name\":\"stage_countdown_sec\",\"type\":\"int32\",\"num\":6,\"repeated\":false},{\"name\":\"stage_elapsed_sec\",\"type\":\"int32\",\"num\":7,\"repeated\":false},{\"name\":\"is_paused\",\"type\":\"bool\",\"num\":8,\"repeated\":false},{\"name\":\"game_result\",\"type\":\"uint32\",\"num\":9,\"repeated\":false},{\"name\":\"end_reason\",\"type\":\"uint32\",\"num\":10,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::GameStatus p;
         encode_GameStatus(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_GameStatus(static_cast<const rm_client_down::GameStatus &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<GameStatus>(); }},
    {"GlobalUnitStatus", Direction::ServerToClient,
     rm_client_down::GlobalUnitStatus::descriptor(),
     1, 1, 0,
     "[{\"name\":\"base_health\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"base_status\",\"type\":\"uint32\",\"num\":2,\"repeated\":false},{\"name\":\"base_shield\",\"type\":\"uint32\",\"num\":3,\"repeated\":false},{\"name\":\"outpost_R_health\",\"type\":\"uint32\",\"num\":4,\"repeated\":false},{\"name\":\"outpost_R_status\",\"type\":\"uint32\",\"num\":5,\"repeated\":false},{\"name\":\"enemy_base_health\",\"type\":\"uint32\",\"num\":6,\"repeated\":false},{\"name\":\"enemy_base_status\",\"type\":\"uint32\",\"num\":7,\"repeated\":false},{\"name\":\"enemy_base_shield\",\"type\":\"uint32\",\"num\":8,\"repeated\":false},{\"name\":\"outpost_B_health\",\"type\":\"uint32\",\"num\":9,\"repeated\":false},{\"name\":\"outpost_B_status\",\"type\":\"uint32\",\"num\":10,\"repeated\":false},{\"name\":\"robot_health\",\"type\":\"uint32\",\"num\":11,\"repeated\":true},{\"name\":\"robot_bullets\",\"type\":\"int32\",\"num\":12,\"repeated\":true},{\"name\":\"total_damage_ally\",\"type\":\"uint32\",\"num\":13,\"repeated\":false},{\"name\":\"total_damage_enemy\",\"type\":\"uint32\",\"num\":14,\"repeated\":false},{\"name\":\"total_CP_ally\",\"type\":\"uint32\",\"num\":15,\"repeated\":false},{\"name\":\"total_CP_enemy\",\"type\":\"uint32\",\"num\":16,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::GlobalUnitStatus p;
         encode_GlobalUnitStatus(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_GlobalUnitStatus(static_cast<const rm_client_down::GlobalUnitStatus &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<GlobalUnitStatus>(); }},
    {"GlobalLogisticsStatus", Direction::ServerToClient,
     rm_client_down::GlobalLogisticsStatus::descriptor(),
     1, 1, 0,
     "[{\"name\":\"remaining_economy\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"total_economy_obtained\",\"type\":\"uint64\",\"num\":2,\"repeated\":false},{\"name\":\"tech_level\",\"type\":\"uint32\",\"num\":3,\"repeated\":false},{\"name\":\"encryption_level\",\"type\":\"uint32\",\"num\":4,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::GlobalLogisticsStatus p;
         encode_GlobalLogisticsStatus(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_GlobalLogisticsStatus(static_cast<const rm_client_down::GlobalLogisticsStatus &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<GlobalLogisticsStatus>(); }},
    {"GlobalSpecialMechanism", Direction::ServerToClient,
     rm_client_down::GlobalSpecialMechanism::descriptor(),
     1, 1, 0,
     "[{\"name\":\"mechanism_id\",\"type\":\"uint32\",\"num\":1,\"repeated\":true},{\"name\":\"mechanism_time_sec\",\"type\":\"int32\",\"num\":2,\"repeated\":true}]",
     [](const Message &m, std::string *out) {
         rm_client_down::GlobalSpecialMechanism p;
         encode_GlobalSpecialMechanism(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_GlobalSpecialMechanism(static_cast<const rm_client_down::GlobalSpecialMechanism &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<GlobalSpecialMechanism>(); }},
    {"Event", Direction::ServerToClient,
     rm_client_down::Event::descriptor(),
     0, 0, 1,
     "[{\"name\":\"event_id\",\"type\":\"int32\",\"num\":1,\"repeated\":false},{\"name\":\"param\",\"type\":\"string\",\"num\":2,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::Event p;
         encode_Event(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_Event(static_cast<const rm_client_down::Event &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<Event>(); }},
    {"RobotInjuryStat", Direction::ServerToClient,
     rm_client_down::RobotInjuryStat::descriptor(),
     1, 1, 0,
     "[{\"name\":\"total_damage\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"collision_damage\",\"type\":\"uint32\",\"num\":2,\"repeated\":false},{\"name\":\"small_projectile_damage\",\"type\":\"uint32\",\"num\":3,\"repeated\":false},{\"name\":\"large_projectile_damage\",\"type\":\"uint32\",\"num\":4,\"repeated\":false},{\"name\":\"dart_splash_damage\",\"type\":\"uint32\",\"num\":5,\"repeated\":false},{\"name\":\"module_offline_damage\",\"type\":\"uint32\",\"num\":6,\"repeated\":false},{\"name\":\"offline_damage\",\"type\":\"uint32\",\"num\":7,\"repeated\":false},{\"name\":\"penalty_damage\",\"type\":\"uint32\",\"num\":8,\"repeated\":false},{\"name\":\"server_kill_damage\",\"type\":\"uint32\",\"num\":9,\"repeated\":false},{\"name\":\"killer_id\",\"type\":\"uint32\",\"num\":10,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::RobotInjuryStat p;
         encode_RobotInjuryStat(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_RobotInjuryStat(static_cast<const rm_client_down::RobotInjuryStat &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<RobotInjuryStat>(); }},
    {"RobotRespawnStatus", Direction::ServerToClient,
     rm_client_down::RobotRespawnStatus::descriptor(),
     1, 1, 0,
     "[{\"name\":\"is_pending_respawn\",\"type\":\"bool\",\"num\":1,\"repeated\":false},{\"name\":\"total_respawn_progress\",\"type\":\"uint32\",\"num\":2,\"repeated\":false},{\"name\":\"current_respawn_progress\",\"type\":\"uint32\",\"num\":3,\"repeated\":false},{\"name\":\"can_free_respawn\",\"type\":\"bool\",\"num\":4,\"repeated\":false},{\"name\":\"gold_cost_for_respawn\",\"type\":\"uint32\",\"num\":5,\"repeated\":false},{\"name\":\"can_pay_for_respawn\",\"type\":\"bool\",\"num\":6,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::RobotRespawnStatus p;
         encode_RobotRespawnStatus(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_RobotRespawnStatus(static_cast<const rm_client_down::RobotRespawnStatus &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<RobotRespawnStatus>(); }},
    {"RobotStaticStatus", Direction::ServerToClient,
     rm_client_down::RobotStaticStatus::descriptor(),
     1, 1, 0,
     "[{\"name\":\"connection_state\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"field_state\",\"type\":\"uint32\",\"num\":2,\"repeated\":false},{\"name\":\"alive_state\",\"type\":\"uint32\",\"num\":3,\"repeated\":false},{\"name\":\"robot_id\",\"type\":\"uint32\",\"num\":4,\"repeated\":false},{\"name\":\"robot_type\",\"type\":\"uint32\",\"num\":5,\"repeated\":false},{\"name\":\"performance_system_shooter\",\"type\":\"uint32\",\"num\":6,\"repeated\":false},{\"name\":\"performance_system_chassis\",\"type\":\"uint32\",\"num\":7,\"repeated\":false},{\"name\":\"level\",\"type\":\"uint32\",\"num\":8,\"repeated\":false},{\"name\":\"max_health\",\"type\":\"uint32\",\"num\":9,\"repeated\":false},{\"name\":\"max_heat\",\"type\":\"uint32\",\"num\":10,\"repeated\":false},{\"name\":\"heat_cooldown_rate\",\"type\":\"float\",\"num\":11,\"repeated\":false},{\"name\":\"max_power\",\"type\":\"uint32\",\"num\":12,\"repeated\":false},{\"name\":\"max_buffer_energy\",\"type\":\"uint32\",\"num\":13,\"repeated\":false},{\"name\":\"max_chassis_energy\",\"type\":\"uint32\",\"num\":14,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::RobotStaticStatus p;
         encode_RobotStaticStatus(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_RobotStaticStatus(static_cast<const rm_client_down::RobotStaticStatus &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<RobotStaticStatus>(); }},
    {"RobotDynamicStatus", Direction::ServerToClient,
     rm_client_down::RobotDynamicStatus::descriptor(),
     10, 10, 0,
     "[{\"name\":\"current_health\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"current_heat\",\"type\":\"float\",\"num\":2,\"repeated\":false},{\"name\":\"last_projectile_fire_rate\",\"type\":\"float\",\"num\":3,\"repeated\":false},{\"name\":\"reserved\",\"type\":\"uint32\",\"num\":4,\"repeated\":false},{\"name\":\"current_buffer_energy\",\"type\":\"uint32\",\"num\":5,\"repeated\":false},{\"name\":\"current_experience\",\"type\":\"uint32\",\"num\":6,\"repeated\":false},{\"name\":\"experience_for_upgrade\",\"type\":\"uint32\",\"num\":7,\"repeated\":false},{\"name\":\"total_projectiles_fired\",\"type\":\"uint32\",\"num\":8,\"repeated\":false},{\"name\":\"remaining_ammo\",\"type\":\"uint32\",\"num\":9,\"repeated\":false},{\"name\":\"is_out_of_combat\",\"type\":\"bool\",\"num\":10,\"repeated\":false},{\"name\":\"out_of_combat_countdown\",\"type\":\"uint32\",\"num\":11,\"repeated\":false},{\"name\":\"can_remote_heal\",\"type\":\"bool\",\"num\":12,\"repeated\":false},{\"name\":\"can_remote_ammo\",\"type\":\"bool\",\"num\":13,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::RobotDynamicStatus p;
         encode_RobotDynamicStatus(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_RobotDynamicStatus(static_cast<const rm_client_down::RobotDynamicStatus &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<RobotDynamicStatus>(); }},
    {"RobotModuleStatus", Direction::ServerToClient,
     rm_client_down::RobotModuleStatus::descriptor(),
     1, 1, 0,
     "[{\"name\":\"power_manager\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"rfid\",\"type\":\"uint32\",\"num\":2,\"repeated\":false},{\"name\":\"light_strip\",\"type\":\"uint32\",\"num\":3,\"repeated\":false},{\"name\":\"small_shooter\",\"type\":\"uint32\",\"num\":4,\"repeated\":false},{\"name\":\"big_shooter\",\"type\":\"uint32\",\"num\":5,\"repeated\":false},{\"name\":\"uwb\",\"type\":\"uint32\",\"num\":6,\"repeated\":false},{\"name\":\"armor\",\"type\":\"uint32\",\"num\":7,\"repeated\":false},{\"name\":\"video_transmission\",\"type\":\"uint32\",\"num\":8,\"repeated\":false},{\"name\":\"capacitor\",\"type\":\"uint32\",\"num\":9,\"repeated\":false},{\"name\":\"main_controller\",\"type\":\"uint32\",\"num\":10,\"repeated\":false},{\"name\":\"modular_42mm\",\"type\":\"uint32\",\"num\":11,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::RobotModuleStatus p;
         encode_RobotModuleStatus(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_RobotModuleStatus(static_cast<const rm_client_down::RobotModuleStatus &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<RobotModuleStatus>(); }},
    {"RobotPosition", Direction::ServerToClient,
     rm_client_down::RobotPosition::descriptor(),
     1, 1, 0,
     "[{\"name\":\"x\",\"type\":\"float\",\"num\":1,\"repeated\":false},{\"name\":\"y\",\"type\":\"float\",\"num\":2,\"repeated\":false},{\"name\":\"z\",\"type\":\"float\",\"num\":3,\"repeated\":false},{\"name\":\"yaw\",\"type\":\"float\",\"num\":4,\"repeated\":false},{\"name\":\"robot_id\",\"type\":\"uint32\",\"num\":5,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::RobotPosition p;
         encode_RobotPosition(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_RobotPosition(static_cast<const rm_client_down::RobotPosition &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<RobotPosition>(); }},
    {"Buff", Direction::ServerToClient,
     rm_client_down::Buff::descriptor(),
     1, 1, 0,
     "[{\"name\":\"robot_id\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"buff_type\",\"type\":\"uint32\",\"num\":2,\"repeated\":false},{\"name\":\"buff_level\",\"type\":\"int32\",\"num\":3,\"repeated\":false},{\"name\":\"buff_max_time\",\"type\":\"uint32\",\"num\":4,\"repeated\":false},{\"name\":\"buff_left_time\",\"type\":\"uint32\",\"num\":5,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::Buff p;
         encode_Buff(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_Buff(static_cast<const rm_client_down::Buff &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<Buff>(); }},
    {"PenaltyInfo", Direction::ServerToClient,
     rm_client_down::PenaltyInfo::descriptor(),
     0, 0, 1,
     "[{\"name\":\"penalty_type\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"penalty_effect_sec\",\"type\":\"uint32\",\"num\":2,\"repeated\":false},{\"name\":\"total_penalty_num\",\"type\":\"uint32\",\"num\":3,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::PenaltyInfo p;
         encode_PenaltyInfo(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_PenaltyInfo(static_cast<const rm_client_down::PenaltyInfo &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<PenaltyInfo>(); }},
    {"RobotPathPlanInfo", Direction::ServerToClient,
     rm_client_down::RobotPathPlanInfo::descriptor(),
     0, 0, 1,
     "[{\"name\":\"intention\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"start_pos_x\",\"type\":\"uint32\",\"num\":2,\"repeated\":false},{\"name\":\"start_pos_y\",\"type\":\"uint32\",\"num\":3,\"repeated\":false},{\"name\":\"offset_x\",\"type\":\"int32\",\"num\":4,\"repeated\":true},{\"name\":\"offset_y\",\"type\":\"int32\",\"num\":5,\"repeated\":true},{\"name\":\"sender_id\",\"type\":\"uint32\",\"num\":6,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::RobotPathPlanInfo p;
         encode_RobotPathPlanInfo(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_RobotPathPlanInfo(static_cast<const rm_client_down::RobotPathPlanInfo &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<RobotPathPlanInfo>(); }},
    {"MapClickInfo", Direction::ServerToClient,
     rm_client_down::MapClickInfo::descriptor(),
     0, 0, 1,
     "[{\"name\":\"is_send_all\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"robot_id\",\"type\":\"bytes\",\"num\":2,\"repeated\":false},{\"name\":\"mode\",\"type\":\"uint32\",\"num\":3,\"repeated\":false},{\"name\":\"enemy_id\",\"type\":\"uint32\",\"num\":4,\"repeated\":false},{\"name\":\"ascii\",\"type\":\"uint32\",\"num\":5,\"repeated\":false},{\"name\":\"type\",\"type\":\"uint32\",\"num\":6,\"repeated\":false},{\"name\":\"map_x\",\"type\":\"float\",\"num\":7,\"repeated\":false},{\"name\":\"map_y\",\"type\":\"float\",\"num\":8,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::MapClickInfo p;
         encode_MapClickInfo(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_MapClickInfo(static_cast<const rm_client_down::MapClickInfo &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<MapClickInfo>(); }},
    {"RadarInfoToClient", Direction::ServerToClient,
     rm_client_down::RadarInfoToClient::descriptor(),
     0, 0, 1,
     "[{\"name\":\"radar_single_robot_info\",\"type\":\"RadarSingleRobotInfo\",\"num\":1,\"repeated\":true,\"fields\":[{\"name\":\"target_pos_x\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"target_pos_y\",\"type\":\"uint32\",\"num\":2,\"repeated\":false},{\"name\":\"is_high_light\",\"type\":\"uint32\",\"num\":3,\"repeated\":false}]}]",
     [](const Message &m, std::string *out) { return encode_RadarInfoToClient(m, out); },
     [](const Message &m, std::string *out) { return encode_RadarInfoToClient_canonical(m, out); },
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> { return decode_RadarInfoToClient(p); },
     []() -> std::unique_ptr<Message> { return std::make_unique<RadarInfoToClient>(); }},
    {"CustomByteBlock", Direction::ServerToClient,
     rm_client_down::CustomByteBlock::descriptor(),
     50, 50, 0,
     "[{\"name\":\"data\",\"type\":\"bytes\",\"num\":1,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::CustomByteBlock p;
         encode_CustomByteBlock(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_CustomByteBlock(static_cast<const rm_client_down::CustomByteBlock &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<CustomByteBlock>(); }},
    {"TechCoreMotionStateSync", Direction::ServerToClient,
     rm_client_down::TechCoreMotionStateSync::descriptor(),
     1, 1, 0,
     "[{\"name\":\"maximum_difficulty_level\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"basic_state\",\"type\":\"uint32\",\"num\":2,\"repeated\":false},{\"name\":\"putin_state\",\"type\":\"uint32\",\"num\":3,\"repeated\":false},{\"name\":\"move_state\",\"type\":\"uint32\",\"num\":4,\"repeated\":false},{\"name\":\"rotate_state\",\"type\":\"uint32\",\"num\":5,\"repeated\":false},{\"name\":\"enemy_core_status\",\"type\":\"uint32\",\"num\":6,\"repeated\":false},{\"name\":\"remain_time_all\",\"type\":\"uint32\",\"num\":7,\"repeated\":false},{\"name\":\"remain_time_step\",\"type\":\"uint32\",\"num\":8,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::TechCoreMotionStateSync p;
         encode_TechCoreMotionStateSync(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_TechCoreMotionStateSync(static_cast<const rm_client_down::TechCoreMotionStateSync &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<TechCoreMotionStateSync>(); }},
    {"RobotPerformanceSelectionSync", Direction::ServerToClient,
     rm_client_down::RobotPerformanceSelectionSync::descriptor(),
     1, 1, 0,
     "[{\"name\":\"shooter\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"chassis\",\"type\":\"uint32\",\"num\":2,\"repeated\":false},{\"name\":\"sentry_control\",\"type\":\"uint32\",\"num\":3,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::RobotPerformanceSelectionSync p;
         encode_RobotPerformanceSelectionSync(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_RobotPerformanceSelectionSync(static_cast<const rm_client_down::RobotPerformanceSelectionSync &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<RobotPerformanceSelectionSync>(); }},
    {"RuneStatusSync", Direction::ServerToClient,
     rm_client_down::RuneStatusSync::descriptor(),
     1, 1, 0,
     "[{\"name\":\"rune_status\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"activated_arms\",\"type\":\"uint32\",\"num\":2,\"repeated\":false},{\"name\":\"average_rings\",\"type\":\"float\",\"num\":3,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::RuneStatusSync p;
         encode_RuneStatusSync(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_RuneStatusSync(static_cast<const rm_client_down::RuneStatusSync &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<RuneStatusSync>(); }},
    {"SentryStatusSync", Direction::ServerToClient,
     rm_client_down::SentryStatusSync::descriptor(),
     1, 1, 0,
     "[{\"name\":\"posture_id\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"is_weakened\",\"type\":\"bool\",\"num\":2,\"repeated\":false},{\"name\":\"is_powered\",\"type\":\"bool\",\"num\":3,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::SentryStatusSync p;
         encode_SentryStatusSync(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_SentryStatusSync(static_cast<const rm_client_down::SentryStatusSync &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<SentryStatusSync>(); }},
    {"DartSelectTargetStatusSync", Direction::ServerToClient,
     rm_client_down::DartSelectTargetStatusSync::descriptor(),
     1, 1, 0,
     "[{\"name\":\"target_id\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"open\",\"type\":\"uint32\",\"num\":2,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::DartSelectTargetStatusSync p;
         encode_DartSelectTargetStatusSync(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_DartSelectTargetStatusSync(static_cast<const rm_client_down::DartSelectTargetStatusSync &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<DartSelectTargetStatusSync>(); }},
    {"SentryCtrlResult", Direction::ServerToClient,
     rm_client_down::SentryCtrlResult::descriptor(),
     0, 0, 1,
     "[{\"name\":\"command_id\",\"type\":\"uint32\",\"num\":1,\"repeated\":false},{\"name\":\"result_code\",\"type\":\"uint32\",\"num\":2,\"repeated\":false}]",
     [](const Message &m, std::string *out) {
         rm_client_down::SentryCtrlResult p;
         encode_SentryCtrlResult(m, &p);
         return p.SerializeToString(out);
     },
     nullptr,
     [](const google::protobuf::Message &p) -> std::unique_ptr<Message> {
         return decode_SentryCtrlResult(static_cast<const rm_client_down::SentryCtrlResult &>(p));
     },
     []() -> std::unique_ptr<Message> { return std::make_unique<SentryCtrlResult>(); }},
};

} // namespace

const MessageDesc *messageTable(std::size_t *count) {
    *count = sizeof(kMessages) / sizeof(kMessages[0]);
    return kMessages;
}

} // namespace rm2027
