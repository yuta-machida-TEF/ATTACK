
#include "PlayerIdleState.h"
#include "Player.h"

#include "playerJumpState.h"
#include "PlayerMoveState.h"
#include"playerDeadState.h"

#include <memory>

using namespace KamataEngine;

void PlayerIdleState::Update(Player& player) {

	// 死亡していたらDeadStateへ
	if (!player.isAlive_) {
		player.ChangeState(std::make_unique<playerDeadState>());
		return;
	}

	// 上キーでジャンプ
	if (Input::GetInstance()->TriggerKey(DIK_UP) && player.isGround_) {

		player.velocity_.y = player.jumpPower_;
		player.isGround_ = false;

		player.ChangeState(std::make_unique<playerJumpState>());
		return;
	}

	// 左右キーで移動
	if (Input::GetInstance()->PushKey(DIK_RIGHT) || Input::GetInstance()->PushKey(DIK_LEFT)) {

		player.ChangeState(std::make_unique<PlayerMoveState>());
	}
}
