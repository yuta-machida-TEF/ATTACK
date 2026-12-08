#include "Player.h"

#include "PlayerIdleState.h"
#include "PlayerMoveState.h"
#include "playerJumpState.h"
#include"playerDeadState.h"

#include <memory>

using namespace KamataEngine;

void playerJumpState::Update(Player& player)
{
	// 死亡した場合
	if (!player.isAlive_) {
		player.ChangeState(std::make_unique<playerDeadState>());
		return;
	}

	// 空中でも左右に移動できる
	player.UpdateHorizontalMove();

	// 地面に着地したら状態を変更
	if (player.isGround_ && player.velocity_.y <= 0.0f) {

		// 左右キーが押されているか
		if (Input::GetInstance()->PushKey(DIK_RIGHT) || Input::GetInstance()->PushKey(DIK_LEFT)) {

			player.ChangeState(std::make_unique<PlayerMoveState>());

		} else {

			player.ChangeState(std::make_unique<PlayerIdleState>());
		}
	}
}
