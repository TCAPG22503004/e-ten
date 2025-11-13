# include <string.h>

# include "DxLib.h"
# include "dTitle.hpp"

# include "fString.hpp"
# include "gButton.hpp"


/* -----------------
	private
-------------------- */
// 変数の設定
void dTitle::Init() {

	fString f;
	gButton g;

	// タイトル
	f.SetTitleParameter(titleParameter, sizeTitle, tickTitle);

	// 操作説明
	f.SetNoteParameter(noteParameter, sizeNote, tickNote);

	// ボタン
	nButton = sizeof(buttonParameter) / sizeof(*buttonParameter);
	g.SetTitleParameter(buttonParameter, nButton, sizeButtonTxt, tickButtonTxt);
	
	return;
}






// 描画
void dTitle::Draw(int &select) {

	ClearDrawScreen();

	fString f;
	f.Draw(titleParameter);
	f.Draw(noteParameter);

	gButton g;
	g.Draw(buttonParameter, nButton, select);

	ScreenFlip();

	return;
}



/* -----------------
	public
-------------------- */
int dTitle::Title() {

	Init();

	// 何番目のボタンを選択しているか
	int select = -1;

	// タイトル画面
	gButton g;
	bool isTitle = true;
	while(isTitle) {

		// 描画
		Draw(select);

		// 選択待ち
		isTitle = g.WaitSelectButton(select, nButton);

		// ×ボタン等で強制終了した場合
		if (ProcessMessage() == -1) return -1;
	}

	// シーンの変更
	InitFontToHandle();
	if (select == 0) return 1;
	else return -1;
}