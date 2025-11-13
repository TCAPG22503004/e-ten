# ifndef HEADER_D
# define HEADER_D

# include "DxLib.h"

# include "fString.hpp"
# include "gButton.hpp"

class dTitle {

	private:

		// タイトル
		fStringParameter titleParameter = {
			txt : "base",
			color : GetColor(255, 255, 255),
		};
		int sizeTitle = 200;
		int tickTitle = 5;



		// 説明
		fStringParameter noteParameter = {
			txt : "←→で選択 Spaceで決定",
			color : GetColor(255, 255, 255),
		};
		int sizeNote = 50;
		int tickNote = 3;



		// ボタン
		gButtonParameter buttonParameter[2] = {
			{
				txt : "Play",
				txtColor : GetColor(0, 0, 0),
				boxColor : GetColor(255, 255, 255),
				selectBoxColor : GetColor(80, 80, 80),
			},
			{
				txt : "Exit",	// 色は0番目を参照するので入力不要
			},
		};
		int sizeButtonTxt = 75;
		int tickButtonTxt = 4;



		// その他
		int nButton;

		void Init();
		void Draw(int &n);

	public:
		int Title();
};

# endif