#include"game.h"
#include<iostream>

Game::Game() {
	players = nullptr;
	noOfPlayers = 0;
	currentPlayer = 0;
	for (int i = 0; i < 4; i++)isInGame[i] = false;
}
Game::~Game() { delete[]players; }
void Game::startGame() {
	boardObj.draw();
	while (!isGameOver())
	{
		play();
	}
	cout << "GAME OVER" << endl;
}
int Game::nextPlayer() {
	//if dice roll by one player or uss ne goti chal li then move next
	if (players[currentPlayer].hasMovedFunc() == true)
	{
		if (currentPlayer == noOfPlayers - 1)
			currentPlayer = 0; // 3 k baad seedha 0 pe pochnch jaao kiyun k players 0 to 3 hain hmary paas
		else
			currentPlayer++;
	}
	return currentPlayer;
}



