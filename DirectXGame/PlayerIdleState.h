#pragma once

#include "PlayerState.h"

class PlayerIdleState : public PlayerState {
public:
	void Update(Player& player) override;
};
