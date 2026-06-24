#pragma once
#include<iostream>
#include"colorConstants.h"
using namespace std;
class Cell {
	int row;
	int col;
	int bgColor;

protected:
	int fgColor;
	string label;
public:
	Cell() { row = 0, col = 0; bgColor = 0; fgColor = 0;}
	Cell(int row, int col, int bgColor, int fgColor, string label){
		this->row = row;
		this->col = col;
		this->bgColor = bgColor;
		this->fgColor = fgColor;
		this->label = label;
	}
	int getRow()const {
		return row;
	}
	int getCol()const {
		return col;
	}
	void setBgColor(int bgColor) {
		this->bgColor = bgColor;
	}
	void setFgColor(int fgColor) {
		this->fgColor = fgColor;
	}
	void setLabel(string label)  {
		this->label = label;
	}
	int returnBgColor() {
		return bgColor;
	}
	int returnFgColor()const {
		return fgColor;
	}
	virtual bool canCapture() = 0;
	virtual string getLabel() = 0;
};
class NormalCell :public Cell {
public:
	NormalCell(int row, int col, int bgColor) :Cell(row, col, bgColor, GRAY, "   ") {}
	bool canCapture() {
		return true;
	}
	string getLabel() {
		return "   ";
	}
};
class SafeCell : public Cell {
public:
	SafeCell(int row, int col, int bgColor) :Cell(row, col, bgColor, GRAY, " @ ") {}
	bool canCapture() {
		return false;
	}
	string getLabel() {
		return " @ ";
	}
};
class HomeStreetCell :public Cell {
protected:
	int gotiOwnerId;
	bool isCenter;
public:
	HomeStreetCell(int row, int col, int bgColor, int gotiOwnerId, bool isCenter) :Cell(row, col, bgColor, GRAY, " H ") {
		this->gotiOwnerId = gotiOwnerId;
		this->isCenter = isCenter;
	}
	bool canCapture() {
		return false;
	}
	string getLabel() {
		if (isCenter)
			return " H ";
		else
			return "   ";
	}
};
