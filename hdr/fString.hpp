# ifndef HEADER_F
# define HEADER_F


struct fStringParameter {
	const char* txt;
	int x;
	int y;
	unsigned int color;
	int fontHandle;
};


class fString {

	private:
		int windowX;
		int windowY;

		void Init();

	public:
		void SetTitleParameter(fStringParameter &p, int &size, int &tick);
		void SetNoteParameter(fStringParameter &p, int &size, int &tick);
		void Draw(fStringParameter &p);
};

# endif