# include <string.h>

# include "DxLib.h"
# include "fString.hpp"

# include "bInit.hpp"


/* -----------------
	private
-------------------- */
void fString::Init() {

	bInit b;
	windowX = b.GetWindowSizeX();
	windowY = b.GetWindowSizeY();

	return;
}



/* ----------------
	public
------------------- */

// タイトル
void fString::SetTitleParameter(fStringParameter &p, int &size, int &tick) {

	Init();

	// 文字の大きさ
	p.fontHandle = CreateFontToHandle(NULL, size, tick);

	// 位置 : 中央揃え、上から1/3
	int w = GetDrawStringWidthToHandle(p.txt, strlen(p.txt), p.fontHandle);
	int h = size;
	p.x = (windowX / 2) - (w / 2);
	p.y = (windowY / 3) - (h / 2);

	return;
}


// 操作説明
void fString::SetNoteParameter(fStringParameter &p, int &size, int &tick) {

	Init();

	// 文字の大きさ
	p.fontHandle = CreateFontToHandle(NULL, size, tick);

	// 位置 : 中央揃え、下から50px
	int w = GetDrawStringWidthToHandle(p.txt, strlen(p.txt), p.fontHandle);
	int h = size;
	p.x = (windowX / 2) - (w / 2);
	p.y = windowY - h - 50;

	return;
}


// 描画
void fString::Draw(fStringParameter &p) {

	int x, y, f;
	const char* s;
	unsigned int c;

	x = p.x;
	y = p.y;
	s = p.txt;
	c = p.color;
	f = p.fontHandle;
	DrawStringToHandle(x, y, s, c, f);

	return;
}