#pragma once
#include<iostream>
#include"colorConstants.h"
#include<windows.h>
#include"cells.h"
#include"player.h"
using namespace std;
class Board {
	Cell* board[15][15];
	int noOfPlayers;
	HANDLE hConsole;
	Player* players; //aggregation 
	// players bnein gy game mein or phir hm unhein board ko 
	// dy dein gy jis mein board unhein sirf use kry ga delete nahi
	//kry ga kiyun k player board pe depend kr rha hai magar
	// board player nahi
	static const int  path[52][2];

	static const int redHome[6][2];
	static const int yellowHome[6][2];
	static const int blueHome[6][2];
	static const int greenHome[6][2];
public:
	Board();
	int getHomeRow(string color, int step);
	int getHomeCol(string color, int step);
	void setPlayers(Player* p, int n);
	void initBoard();
	void setColor(int fgColor, int bgColor);
	void draw();
	bool isSafeSquare(int row, int col);
	bool isGoti(int row, int col);
	int getPathRow(int position)const;
	int getPathCol(int position)const;
	~Board();
};
