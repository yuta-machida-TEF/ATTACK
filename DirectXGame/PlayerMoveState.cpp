#include "PlayerMoveState.h"
#include"playerJumpState.h"
#include "Player.h"
#include <numbers>

void PlayerMoveState::Update(Player& player)
{
	// ========================================================
	// ③ 左右移動・旋回
	// ========================================================

	// 移動方向
	float moveDirection = 0.0f;

	if (Input::GetInstance()->PushKey(DIK_RIGHT)) {
		player.worldTransform_.translation_.x += player.moveSpeed_;
		moveDirection = 1.0f;
	}

	if (Input::GetInstance()->PushKey(DIK_LEFT)) {
		player.worldTransform_.translation_.x -= player.moveSpeed_;
		moveDirection = -1.0f;
	}

	// 移動方向が変わったらプレイヤーの向きを変更する
	if (moveDirection != 0.0f && moveDirection != player.previousMoveDirection_) {

		if (moveDirection > 0.0f) {
			// 右を向く
			player.worldTransform_.rotation_.y = std::numbers::pi_v<float> / 2.0f;
		} else {
			// 左を向く
			player.worldTransform_.rotation_.y = -std::numbers::pi_v<float> / 2.0f;
		}
	}

	// 移動している場合だけ、方向を記録する
	if (moveDirection != 0.0f) {
		player.previousMoveDirection_ = moveDirection;
	}

	if (Input::GetInstance()->TriggerKey(DIK_UP) && player.isGround_) {

		player.ChangeState(std::make_unique<playerJumpState>());

		return;
	}

}
