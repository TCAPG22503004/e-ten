# include "DxLib.h"
# include "bInit.hpp"


// DxLibの初期設定
int bInit::Initialized()  {
	
	ChangeWindowMode(TRUE);
	SetMainWindowText("base");
	SetWindowSizeChangeEnableFlag(TRUE);
	SetGraphMode(windowSizeX, windowSizeY, colorBit);
	SetUseCharCodeFormat(DX_CHARCODEFORMAT_UTF8);

	if(DxLib_Init() == -1) return -1;
	SetMouseDispFlag(FALSE);
	SetDrawScreen(DX_SCREEN_BACK);

	return 0;
}


// 変数の参照

int bInit::GetWindowSizeX() {
	return windowSizeX;
}

int bInit::GetWindowSizeY() {
	return windowSizeY;
}

int bInit::GetFps() {
	return fps;
}