#include"game.h"
using namespace std;
class classicGame:public Game {
public:
	classicGame();
	void startGame() override;
	void play() override;
	void setUpPlayers() override;
	bool isGameOver() override;
	void captureGoti(Piece& newGoti) override;
};


