#pragma once
#include "PlayerState.h"

class playerJumpState : public PlayerState{
public:

	 // ジャンプ状態に入ったとき
	void Enter(Player& player) override;

	void Update(Player& player) override;

private:
	// ジャンプを開始したか
	bool isJumpStarted_ = false;

};
