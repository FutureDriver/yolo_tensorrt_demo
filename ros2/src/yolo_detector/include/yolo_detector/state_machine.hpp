// ============================================================
// Copyright (c) 2026 FutureDriver
// SPDX-License-Identifier: MIT
//
// 文件：state_machine.hpp
// 功能：轻量级决策状态机，根据检测结果切换机器人行为
//       设计借鉴车载 OTA 升级中的 ECU 状态机模式
// 作者：FutureDriver
// 日期：2026-07-12
// ============================================================

#pragma once

#include <chrono>
#include <string>

namespace yolo_detector {

enum class State {
    IDLE,
    CHECK_OBSTACLE,
    SLOW_DOWN,
    STOP,
    NORMAL
};

class DetectionStateMachine {
public:
    using TimePoint = std::chrono::steady_clock::time_point;

    DetectionStateMachine() : current_state_(State::IDLE) {}

    State update(bool obstacle_detected, float max_conf, TimePoint now) {
        switch (current_state_) {
            case State::IDLE:
                if (obstacle_detected) {
                    current_state_ = State::CHECK_OBSTACLE;
                    state_enter_time_ = now;
                }
                break;
            case State::CHECK_OBSTACLE:
                if (obstacle_detected && max_conf > 0.7f) {
                    current_state_ = State::SLOW_DOWN;
                    state_enter_time_ = now;
                } else if (elapsed(now) > std::chrono::seconds(3)) {
                    current_state_ = State::IDLE;
                }
                break;
            case State::SLOW_DOWN:
                if (!obstacle_detected && elapsed(now) > std::chrono::seconds(1)) {
                    current_state_ = State::NORMAL;
                    state_enter_time_ = now;
                } else if (obstacle_detected && max_conf > 0.9f) {
                    current_state_ = State::STOP;
                    state_enter_time_ = now;
                }
                break;
            case State::STOP:
                if (!obstacle_detected && elapsed(now) > std::chrono::seconds(5)) {
                    current_state_ = State::IDLE;
                    state_enter_time_ = now;
                }
                break;
            case State::NORMAL:
                if (obstacle_detected) {
                    current_state_ = State::CHECK_OBSTACLE;
                    state_enter_time_ = now;
                }
                break;
        }
        return current_state_;
    }

    State get_state() const { return current_state_; }
    std::string get_state_name() const {
        const std::string names[5] = {"IDLE", "CHECK_OBSTACLE", "SLOW_DOWN", "STOP", "NORMAL"};
        return names[static_cast<int>(current_state_)];
    }

private:
    std::chrono::seconds elapsed(TimePoint now) const {
        return std::chrono::duration_cast<std::chrono::seconds>(now - state_enter_time_);
    }

    State current_state_;
    TimePoint state_enter_time_;
};

} // namespace yolo_detector
