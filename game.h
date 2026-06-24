#pragma once
#include<iostream>
#include"board.h"
#include"player.h"
#include"Dice.h"
using namespace std;
class Game {
protected:
	Board boardObj; //as it is in this parent class
	Player* players; //only in classicgame
	int noOfPlayers;//har aik k apna apna
	Dice dice;//as it is in this parent class
	bool isInGame[4]; //as it is in this parent class
	int currentPlayer;//as it is in this parent class
public:
	Game();
	virtual ~Game();
	virtual void startGame()=0;
	virtual void play() = 0; 
	virtual void setUpPlayers()=0;
	virtual bool isGameOver()=0; 
	int nextPlayer();
	virtual void captureGoti(Piece& newGoti)=0;
};