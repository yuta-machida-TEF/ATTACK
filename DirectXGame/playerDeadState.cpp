#include "playerDeadState.h"
#include"Player.h"

void playerDeadState::Update(Player& player)
{

	//Dead状態では操作しない
	player.isAlive_ = false;
}
