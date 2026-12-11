#pragma once

class Player;

// 状態クラスの共通インターフェース
//Playerの状態を管理するための基底クラス
//PlayerStateがPlayerの動きの親クラスです
class PlayerState {
public:
	virtual ~PlayerState() = default;

	// 状態に入ったときに一度だけ実行
	virtual void Enter(Player&) {}


	// 状態ごとの更新処理
	virtual void Update(Player& player) = 0;
};