#pragma once
#include<iostream>
#include"Dice.h"
using namespace std;
class Piece {
	int id, color;
	char symbol;
	int gotiPosition;
	int row, col;
	int baseRow, baseCol;
public:
	Piece();
	Piece(int id, int color, char symbol);
	void setRow(int row);
	void setCol(int col);
	int getRow()const;
	int getCol()const;
	int operator++();
	bool operator==(const Piece& goti2);
	bool isInBase();
	bool isFinished();
	void setBaseRow(int r);
	void setBaseCol(int c);
	void resetToBase();
	void setId(int id);
	void setColor(int color);
	void setSymbol(char symbol);
	int getId()const;
	void setGotiPosition(int gotiPosition);
	int getGotiPosition() const;
	char getSymbol()const;
	int getColor()const;
};