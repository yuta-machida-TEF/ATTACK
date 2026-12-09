#pragma once
#include "PlayerState.h"

class playerJumpState : public PlayerState{
public:

	void Update(Player& player) override;

private:
	// ジャンプを開始したか
	bool isJumpStarted_ = false;

};
