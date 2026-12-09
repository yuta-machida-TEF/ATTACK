
#include "Player.h"

#include "PlayerIdleState.h"
#include "PlayerMoveState.h"
#include "playerDeadState.h"
#include "playerJumpState.h"

#include <memory>

using namespace KamataEngine;

void playerJumpState::Update(Player& player) {
	// =================================
	// ① 死亡した場合
	// =================================

	if (!player.isAlive_) {
		player.ChangeState(std::make_unique<playerDeadState>());
		return;
	}

	// =================================
	// ② ジャンプ開始処理
	// =================================

	if (!isJumpStarted_) {

		// 上方向にジャンプ力を設定
		player.velocity_.y = player.jumpPower_;

		// 空中状態にする
		player.isGround_ = false;

		// ジャンプ開始済みにする
		isJumpStarted_ = true;
	}

	// =================================
	// ③ 空中でも左右に移動できる
	// =================================

	player.UpdateHorizontalMove();

	// =================================
	// ④ 着地判定
	// =================================

	if (player.isGround_ && player.velocity_.y <= 0.0f) {

		// 左右キーが押されているか
		if (Input::GetInstance()->PushKey(DIK_RIGHT) || Input::GetInstance()->PushKey(DIK_LEFT)) {

			player.ChangeState(std::make_unique<PlayerMoveState>());

		} else {

			player.ChangeState(std::make_unique<PlayerIdleState>());
		}
	}
}
