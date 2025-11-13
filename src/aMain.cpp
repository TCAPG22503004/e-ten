# include "DxLib.h"
# include "bInit.hpp"
# include "cPlay.hpp"

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nCmdShow) {

	// 初期設定
	bInit b;
	if (b.Initialized() == -1) return -1;

	// ゲーム
	cPlay c;
	c.Play();

	// 終了
	DxLib_End();
	return 0;
}
