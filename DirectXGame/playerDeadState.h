#pragma once
#include "PlayerState.h"

class playerDeadState : public PlayerState{
public:
	void Update(Player& player) override;
};
