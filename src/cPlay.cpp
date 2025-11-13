# include "cPlay.hpp"
# include "dTitle.hpp"
# include "eGame.hpp"


void cPlay::Play() {
	int mode = 0;

	while(true) {

		switch(mode) {

			case 0: {
				dTitle d;
				mode = d.Title();
				break;
			}

			case 1: {
				eGame e;
				mode = e.Game();
				break;
			}

			default:
				return;
		}
	}

	return;
}