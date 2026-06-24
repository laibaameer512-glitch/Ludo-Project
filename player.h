#pragma once
#include<iostream>
#include"piece.h"
#include"colorConstants.h"
using namespace std; 
class Board;
class Player {
	string name;
	int gotiColor;
	Piece* pieces; //compositon
	// player piece ko own krta haii
	//player agar delte ho jaye toh piece bhi delte ho jaye ga
	// ye cheez hoti hai composition
	int gotiId;
	int playerId;
	string houseColor;
	bool hasMoved;
public:
	Player();
	Player(string name, string houseColor, int playerId);
	void moveGoti(Piece& piece, int diceRoll, Board& board);
	Player(Player& player);
	Player& operator=(const Player& player);
	bool hasMovedFunc();
	~Player();
	bool hasWon();
	Piece& selectPiece(int diceRoll);
	Piece& getPiece(int index)const;
	void resetMove();
	int getStartPosition();
	int getEntryPosition();
	void initPieces();
};
