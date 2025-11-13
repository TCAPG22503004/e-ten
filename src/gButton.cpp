# include <string.h>

# include "DxLib.h"
# include "gButton.hpp"

# include "bInit.hpp"


/* -----------------
	private
-------------------- */
void gButton::Init(gButtonParameter *button, int &nButton, int &size, int &tick) {

	bInit b;
	windowX = b.GetWindowSizeX();
	windowY = b.GetWindowSizeY();

	p = button;
	n = nButton;
	fontHandle = CreateFontToHandle(NULL, size, tick);

	return;
}



// 文字列の(最長)長さを取得する
int gButton::GetMaxStrLength() {

	int w;
	int wMax = 0;

	for (int i = 0; i < n; i++) {

		w = GetDrawStringWidthToHandle(p[i].txt, strlen(p[i].txt), fontHandle);
		if (w > wMax) wMax = w;

		// 文字の幅は後で使うため、一時的にx座標に格納する
		p[i].txtX = w;
	}

	return wMax;
}



// 値を格納する
void gButton::SetParameter(int &h, int &wMax) {

	// 文字の大きさ
	p[0].fontHandle = fontHandle;

	// 箱の余白
	int merginBox = 30;
	



	// 位置 : 中央揃え (2n+1)分割 均等配置、上から2/3

	int boxLength = wMax + merginBox * 2;
	int dx = windowX / (2 * n + 1);
	int txtY = (windowY / 3 * 2) - (h / 2);
	int boxY = txtY - merginBox;

	for (int i = 0; i < n; i++) {

		// x座標 : 文字列
		int w = p[i].txtX;	// 文字列の長さ : 上の関数より
		p[i].txtX = dx * (2*i+1) + ((dx - w) / 2);

		// x座標 : 箱
		int x1 = dx * (2*i+1) - ((boxLength - dx) / 2);
		int x2 = x1 + boxLength;
		p[i].boxX[0] = x1;
		p[i].boxX[1] = x2;

		// y座標
		p[i].txtY = txtY;
		p[i].boxY[0] = boxY;
		p[i].boxY[1] = boxY + h + merginBox * 2;
	}

	return;
}



/* ----------------
	public
------------------- */

// タイトル
void gButton::SetTitleParameter(gButtonParameter *p, int &n, int &size, int &tick) {

	Init(p, n, size, tick);

	// 文字列の(最長)長さを取得する
	int maxStrLength = GetMaxStrLength();

	// 値の格納
	SetParameter(size, maxStrLength);

	return;	
}



// 描画
void gButton::Draw(gButtonParameter *p, int &n, int &nSelect) {

	for (int i = 0; i < n; i++) {

		// 箱
		int x1 = p[i].boxX[0];
		int x2 = p[i].boxX[1];
		int y1 = p[i].boxY[0];
		int y2 = p[i].boxY[1];

		int color = p[0].boxColor;
		if (i == nSelect) color = p[0].selectBoxColor;

		DrawBox(x1, y1, x2, y2, color, true);


		// 文字列
		int x = p[i].txtX;
		int y = p[i].txtY;
		const char* s = p[i].txt;
		int c = p[0].txtColor;
		int fh = p[0].fontHandle;

		DrawStringToHandle(x, y, s, c, fh);
	}

	return;
}



// ボタンの選択
bool gButton::WaitSelectButton(int &select, int &n) {

	WaitKey();

	if (CheckHitKey(KEY_INPUT_SPACE) != 0) {
		if (select != -1) {
			return false;
		}
	}

	else if (CheckHitKey(KEY_INPUT_RIGHT) != 0) {
		if (select == -1) {
			select = 0;
		}
		else if (select < n - 1) {
			select++;
		}
	}

	else if (CheckHitKey(KEY_INPUT_LEFT) != 0) {
		if (select == -1) {
			select = 0;
		}
		else if (select > 0) {
			select--;
		}
	}

	return true;
}