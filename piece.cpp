#include"piece.h"
#include<iostream> 
Piece::Piece() {
			id = 0;
			 color = 0;
			 symbol = ' ';
			 gotiPosition = -1;
			 row = 0; col = 0;
			 baseCol = 0, baseCol = 0;

		}
		Piece::Piece(int id, int color, char symbol) { 
		this->id = id;
		this->color = color;
		this->symbol = symbol;	
		this->row = 0;
		this->col = 0;
		this->gotiPosition = -1;
		baseCol = 0, baseCol = 0;

	}
	void Piece::setRow(int row) {
		this->row = row;
	}
	void Piece::setCol(int col) {
		this->col = col;
	}
	int Piece::getRow()const {
		return row;   
	}
	int Piece::getCol()const {
		return col;
	}

	int Piece::operator++() {
		return ++gotiPosition;
	}

	bool Piece::operator==(const Piece& goti2) {
		if (gotiPosition == goti2.gotiPosition)
			return true;
		else
			return false;

	}

	bool Piece::isInBase() {
		if (gotiPosition == -1)
			return true;
		else return false;
	}

	bool Piece::isFinished() {
		return gotiPosition >=57;
	} 
	
	//masla:
	// else continue ho jana chaiye agr 6 nahi aya toh filhaal ye masla aa rha hai k
	// k jb tk 6 nahi ata toh usi house k liye bar baar dice roll hota rehta hai
	//jesay hi 6 aa gya toh wo goti green k house k bahri khul jaati hai or picghli wali
	//ko overwrite kr deti hai
	// or jb chaaron ki gotiyaan ghr se bahir aa jaein toh agli green ki baari pe program crash
	//kr jata hai

	void Piece::setBaseRow(int r) { baseRow = r; }
	void Piece::setBaseCol(int c) { baseCol = c; }

	void Piece::resetToBase() {
		gotiPosition = -1;
		row = baseRow;
		col = baseCol;
	}

	void Piece::setId(int id) {
		this->id = id;
	}

	void Piece::setColor(int color) {
		this->color = color;
	}
	void Piece::setSymbol(char symbol) {
		this->symbol = symbol;
	}

	int Piece::getId()const {
		return id;
	}

	void Piece::setGotiPosition(int gotiPosition) {
		this->gotiPosition = gotiPosition;
	}
	int Piece::getGotiPosition() const {
		return gotiPosition;
	}
	char Piece::getSymbol()const {
		return symbol;
	}
	int Piece::getColor()const {
		return color;
	}

// pehla masla: 52 cells hain uss k aagay goti nahi chl rhi iss mein koi check lga ho ga yaj
// goti sirf khayalon mein ghr jaa rhi hai riyal  mein nai
// goti marnay k  baad uss ko apnay ghr wapis apni original position pr a jana chaiye
