#pragma once

#include "PlayerState.h"

// 地上状態
class PlayerIdleState : public PlayerState {
public:
	void Update(Player& player) override;
};

// ジャンプ状態
class playerJumpState : public PlayerState {
public:
	void Update(Player& player) override;
};

// 死亡状態
class playerDeadState : public PlayerState {
public:
	void Update(Player& player) override;
};