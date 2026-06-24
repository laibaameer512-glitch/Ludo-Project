#include"player.h"
#include"board.h"
#include<iostream>
	Player::Player() { hasMoved = false;
	pieces = nullptr;
	gotiColor = 0;
	playerId = 0;
	gotiId = 0;
	}
	Player::Player(string name, string houseColor, int playerId) {// yhn pe player apna naam or house ka color btaa rha hai
		this->name = name;
		this->gotiColor = BRIGHT_WHITE;
		this->houseColor = houseColor;
		this->playerId = playerId;
		pieces = new Piece[4];
		initPieces();
	}
	Player::Player(Player& player) {
		this->name = player.name;
		this->houseColor = player.houseColor;
		this->playerId = player.playerId;
		this->hasMoved = player.hasMoved;
		this->gotiColor = player.gotiColor;
		pieces = new Piece[4];
		for (int i = 0; i < 4; i ++)
			pieces[i] = player.pieces[i];
	}
	Player& Player:: operator=(const Player& player) {
		if (this == &player)return *this;
		delete[]pieces;
		this->name = player.name;
		this->houseColor = player.houseColor;
		this->playerId = player.playerId;
		this->hasMoved = player.hasMoved;
		this->gotiColor = player.gotiColor;
		pieces = new Piece[4];
		for (int i = 0; i < 4; i++)
			pieces[i] = player.pieces[i];
		return *this;
	}
	bool Player::hasMovedFunc() {
		return hasMoved; //getter hai ye bhoolna mt
	}
	Player::~Player() {
		if (pieces != nullptr)
		delete[] pieces;
	}


	bool Player::hasWon() {
		for (int i = 0; i < 4; i++)
		{
			if (!(pieces[i].isFinished()))
				return false;
		}
		return true;
	}


	Piece& Player::selectPiece(int diceRoll) {
		while (true)
		{
			cout << "What piece do you want to move?(1-4) " << endl;
			cin >> gotiId;
			if (!(gotiId >= 1 && gotiId <= 4))
				cout << "Invalid input" << endl;



			Piece& chosen = pieces[gotiId - 1];
			if (chosen.isFinished())
			{
				cout << "The piece already finished, pick another." << endl;
				continue;
			}


			if (chosen.isInBase() && diceRoll != 6) {
				cout << "Need a 6 to bring it out." << endl;
				break;
			}
			return pieces[gotiId - 1];
		}
	}

	Piece& Player::getPiece(int index)const {
		return pieces[index];
	}

	void Player::resetMove() { hasMoved = false; }

	int Player::getStartPosition() { // hr goti ghr se nikal k shuru kahan se ho ri ye wo cheez hai
		if (houseColor == "GREEN") return 2;
		if (houseColor == "YELLOW")return 15;
		if (houseColor == "RED")return 28;
		if (houseColor == "BLUE") return 41;
	}

	int Player::getEntryPosition() {
		if (houseColor == "GREEN")return 51;
		if (houseColor == "YELLOW")return  12;
		if (houseColor == "RED")return 25;
		if (houseColor == "BLUE")return 38;
		return -1;
	}

	void Player::initPieces() {
		if (houseColor == "GREEN")
		{
			pieces[0].setRow(1);
			pieces[0].setCol(1);
			pieces[1].setRow(1);
			pieces[1].setCol(4);
			pieces[2].setRow(4);
			pieces[2].setCol(1);
			pieces[3].setRow(4);
			pieces[3].setCol(4);

			pieces[0].setBaseRow(1);
			pieces[0].setBaseCol(1);
			pieces[1].setBaseRow(1);
			pieces[1].setBaseCol(4);
			pieces[2].setBaseRow(4);
			pieces[2].setBaseCol(1);
			pieces[3].setBaseRow(4);
			pieces[3].setBaseCol(4);
			for (int i = 0; i < 4; i++) {
				pieces[i].setId(i + 1);
				pieces[i].setColor(gotiColor);
				pieces[i].setSymbol('G');

			}

			int greenStreet[6][2] = { {7,1},{7,2},{7,3},{7,4},{7,5},{7,6} }; 
	

		}
		if (houseColor == "BLUE") {
			pieces[0].setBaseRow(10);
			pieces[0].setBaseCol(1);
			pieces[1].setBaseRow(10);
			pieces[1].setBaseCol(4);
			pieces[2].setBaseRow(13);
			pieces[2].setBaseCol(1);
			pieces[3].setBaseRow(13);
			pieces[3].setBaseCol(4);

			pieces[0].setRow(10);
			pieces[0].setCol(1);
			pieces[1].setRow(10);
			pieces[1].setCol(4);
			pieces[2].setRow(13);
			pieces[2].setCol(1);
			pieces[3].setRow(13);
			pieces[3].setCol(4);
			for (int i = 0; i < 4; i++) {
				pieces[i].setId(i + 1);	
				pieces[i].setColor(gotiColor);
				pieces[i].setSymbol('B');
			}
			int blueStreet[6][2] = { {13,7},{12,7},{11,7},{10,7},{9,7},{8,1} };

		}
		if (houseColor == "RED")
		{
			pieces[0].setBaseRow(10);
			pieces[0].setBaseCol(10);
			pieces[1].setBaseRow(10);
			pieces[1].setBaseCol(13);
			pieces[2].setBaseRow(13);
			pieces[2].setBaseCol(10);
			pieces[3].setBaseRow(13);
			pieces[3].setBaseCol(13);

			pieces[0].setRow(10);
			pieces[0].setCol(10);
			pieces[1].setRow(10);
			pieces[1].setCol(13);
			pieces[2].setRow(13);
			pieces[2].setCol(10);
			pieces[3].setRow(13);
			pieces[3].setCol(13);

			for (int i = 0; i < 4; i++) {
				pieces[i].setId(i + 1);
				pieces[i].setColor(gotiColor);
				pieces[i].setSymbol('R');

			}
			int redStreet[6][2] = { {7,13},{7,12},{7,11},{7,10},{7,9},{7,8} };
			

		}
		if (houseColor == "YELLOW")
		{
			pieces[0].setBaseRow(1);
			pieces[0].setBaseCol(10);
			pieces[1].setBaseRow(1);
			pieces[1].setBaseCol(13);
			pieces[2].setBaseRow(4);
			pieces[2].setBaseCol(10);
			pieces[3].setBaseRow(4);
			pieces[3].setBaseCol(13);

			pieces[0].setRow(1);
			pieces[0].setCol(10);
			pieces[1].setRow(1);
			pieces[1].setCol(13);
			pieces[2].setRow(4);
			pieces[2].setCol(10);
			pieces[3].setRow(4);
			pieces[3].setCol(13);

			for (int i = 0; i < 4; i++) {
				pieces[i].setId(i + 1);
				pieces[i].setColor(gotiColor);
				pieces[i].setSymbol('Y');

			}
			int yellowStreet[6][2] = { {1,7},{2,7},{3,7},{4,7},{5,7},{6,7} }; 

		}
	}

	void Player::moveGoti(Piece& piece, int diceRoll, Board& board) {
		if (piece.isInBase())
		{
			if (diceRoll == 6)
			{
				piece.setGotiPosition(getStartPosition());
				piece.setRow(board.getPathRow(getStartPosition()));
				piece.setCol(board.getPathCol(getStartPosition()));
				hasMoved = true;
			}
			else hasMoved = false;
			return;
		}
		else
		{
			int currentPosition = piece.getGotiPosition();
			int newPosition = currentPosition + diceRoll;
			int entryPoint = getEntryPosition();


			if (currentPosition >= 52) {
				int currentStep = currentPosition - 52;
				int newStep = currentStep + diceRoll;
				if (newStep > 5) { hasMoved = false; return; }
				piece.setGotiPosition(52 + newStep);
				piece.setRow(board.getHomeRow(houseColor, newStep));
				piece.setCol(board.getHomeCol(houseColor, newStep));
				hasMoved = true;
				return;
			}

			if (currentPosition <= entryPoint && newPosition > entryPoint) {
				int gharStep = newPosition - entryPoint - 1;
				if (gharStep > 5) { hasMoved = false; return; }
				piece.setGotiPosition(52 + gharStep);
				piece.setRow(board.getHomeRow(houseColor, gharStep));
				piece.setCol(board.getHomeCol(houseColor, gharStep));
				hasMoved = true;
				return;

			}



			if (newPosition >= 52)
				newPosition -= 52;

			piece.setGotiPosition(newPosition);
			piece.setRow(board.getPathRow(newPosition));
			piece.setCol(board.getPathCol(newPosition));
			hasMoved = true;
			// chahay kuch bhi ho jaye aik player k dice roll krny k baad foran agaly player ki baari aa jaye
			// sirf iss case k bgher 

		}
		// har ghar se zero index se shuru  ho orr poora chakkar kaat k 52 cells 
		// pooray kry and seedha ghr pohnch jaye
	}

// jb apnay ghr pohnch jaye toh bs street ko paar kr k goti rukk jaye or kahin na chli jaye 