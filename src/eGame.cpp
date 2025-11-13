# include "DxLib.h"
# include "eGame.hpp"


// ゲーム
int eGame::Game() {

	ClearDrawScreen();

	const char* s = "任意のキーでタイトルに戻る";

	DrawString(0, 0, s, GetColor(255, 255, 255));

	ScreenFlip();

	WaitKey();
	if (ProcessMessage() == -1) return -1;
	return 0;
}