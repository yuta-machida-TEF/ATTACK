
#include "Player.h"

#include "PlayerIdleState.h"
#include "PlayerMoveState.h"
#include "playerDeadState.h"
#include "playerJumpState.h"

#include <memory>

using namespace KamataEngine;

// ジャンプ開始時に一度だけ実行
void playerJumpState::Enter(Player& player) {

	// ジャンプ力を設定
	player.velocity_.y = player.jumpPower_;

	// 空中状態にする
	player.isGround_ = false;
}

void playerJumpState::Update(Player& player) {

	// 死亡判定
	if (!player.isAlive_) {
		player.ChangeState(std::make_unique<playerDeadState>());
		return;
	}

	// 空中で左右移動
	player.UpdateHorizontalMove();

	// 着地判定
	if (player.isGround_ && player.velocity_.y <= 0.0f) {

		if (Input::GetInstance()->PushKey(DIK_RIGHT) || Input::GetInstance()->PushKey(DIK_LEFT)) {

			player.ChangeState(std::make_unique<PlayerMoveState>());

		} else {

			player.ChangeState(std::make_unique<PlayerIdleState>());
		}
	}
}
