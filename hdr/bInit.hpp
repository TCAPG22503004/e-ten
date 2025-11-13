# ifndef HEADER_B
# define HEADER_B

class bInit {

	private:
		int windowSizeX = 1280;
		int windowSizeY = 720;
		int colorBit = 16;
		int fps = 60;

	public:
		int Initialized();
		int GetWindowSizeX();
		int GetWindowSizeY();
		int GetFps();

};

# endif