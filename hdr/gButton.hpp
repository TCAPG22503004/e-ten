# ifndef HEADER_G
# define HEADER_G


struct gButtonParameter {
	const char* txt;
	int txtX;
	int txtY;
	unsigned int txtColor;
	int boxX[2];
	int boxY[2];
	unsigned int boxColor;
	unsigned int selectBoxColor;
	int fontHandle;
};




class gButton {

	private:
		int windowX;
		int windowY;
		gButtonParameter *p;
		int n;
		int fontHandle;

		void Init(gButtonParameter *button, int &nButton, int &size, int &tick);
		int GetMaxStrLength();
		void SetParameter(int &h, int &wMax);

	public:
		void SetTitleParameter(gButtonParameter *p, int &n, int &size, int &tick);
		void Draw(gButtonParameter *p, int &n, int &nSelect);
		bool WaitSelectButton(int &select, int &n);
};

# endif