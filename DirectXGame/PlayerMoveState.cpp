#include "PlayerMoveState.h"
#include"playerJumpState.h"
#include"PlayerIdleState.h"
#include "Player.h"
#include <numbers>

void PlayerMoveState::Update(Player& player) {

	// 左右移動
	player.UpdateHorizontalMove();

	// ジャンプ
	if (Input::GetInstance()->TriggerKey(DIK_UP) && player.isGround_) {

		player.ChangeState(std::make_unique<playerJumpState>());

		return;
	}

	// 移動していなければ待機状態
	if (!Input::GetInstance()->PushKey(DIK_RIGHT) && !Input::GetInstance()->PushKey(DIK_LEFT)) {

		player.ChangeState(std::make_unique<PlayerIdleState>());

		return;
	}
}
