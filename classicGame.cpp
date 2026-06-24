#include"classicGame.h"
#include<iostream>

classicGame::classicGame() {
		players = nullptr;
		noOfPlayers = 0;
		currentPlayer = 0;
		for (int i = 0; i < 4; i++)isInGame[i] = false;
	} 
	void classicGame::startGame() {
		setUpPlayers();
		boardObj.draw();
		while (!isGameOver())
		{
			play();
		}
		cout << "GAME OVER" << endl;
	}
	void classicGame::play() {
		int roll;
		int turnsLeft = 3;
		do
		{
			boardObj.draw();
			players[currentPlayer].resetMove();
				roll = dice.roll();

				cout << "Dice Roll: " << roll << "\t" << "Current Player: " << currentPlayer + 1 << endl;
			Piece& selectedGoti = players[currentPlayer].selectPiece(roll); //player choose kry ga 4 goityon mein se koonsi goti chlani hai
			players[currentPlayer].moveGoti(selectedGoti, roll, boardObj);
			captureGoti(selectedGoti);
			if (players[currentPlayer].hasWon())
			{
				isInGame[currentPlayer] = false;
				do {
					currentPlayer = (currentPlayer + 1) % noOfPlayers;
				} while (!isInGame[currentPlayer]);
				break;
			}

			turnsLeft--;
			if (roll == 6 && turnsLeft > 0) // ye 3 baari 6 ki logic lgi hai
				cout << "Rolled 6! You got another turn." << endl;
			else
			{
				do {
					currentPlayer = (currentPlayer + 1) % noOfPlayers;
				} while (!isInGame[currentPlayer]);
			}
			break;
		} while (true);
	}


	void classicGame::setUpPlayers() {

			cout << "How many players want to play?";
			cin >> noOfPlayers;
			players = new Player[noOfPlayers];
		switch (noOfPlayers) {
		case 2:
			players[0] = Player("Player 1", "GREEN", 1);
			players[1] = Player("Player 2", "YELLOW", 2);
			isInGame[0] = true;
			isInGame[1] = true;
			isInGame[2] = false;
			isInGame[3] = false;
			break;
		case 3:
			players[0] = Player("Player 1", "GREEN", 1);
			players[1] = Player("Player 2", "YELLOW", 2);
			players[2] = Player("Player 3", "RED", 3);
			isInGame[0] = true;
			isInGame[1] = true;
			isInGame[2] = true;
			isInGame[3] = false;
			break;
		case 4:
			players[0] = Player("Player 1", "GREEN", 1);
			players[1] = Player("Player 2", "YELLOW", 2);
			players[2] = Player("Player 3", "RED", 3);
			players[3] = Player("Player 4", "BLUE", 4);
			isInGame[0] = true;
			isInGame[1] = true;
			isInGame[2] = true;
			isInGame[3] = true;
			break;
		}
		boardObj.initBoard();
		boardObj.setPlayers(players, noOfPlayers);
	}
	bool classicGame::isGameOver() {
		for (int i = 0; i < noOfPlayers; i++)
		{
			if (isInGame[i] == true)
				return false;
		}
		return true;
	}


	void classicGame::captureGoti(Piece& newGoti) {
		//agar kisi banday ne goti move ki or uss cell mein goti already
		// mojoood hui or wo goti isi player ki na hui toh pichli goti
		// wapis apny ghr chli jaye gi

		//goti ki new goti position chaiye jis pe current player ki goti dice move
		// krny k baad pochnchi hai uss ka row col access kro os yhn use kro

		int newRow, newCol;
		newRow = newGoti.getRow();
		newCol = newGoti.getCol();
		for (int i = 0; i < noOfPlayers; i++)
		{
			if (i != currentPlayer) { //yhn pe extra logic lgy gi k && house green && house red
				for (int j = 0; j < 4; j++) {
					if (players[i].getPiece(j).getRow() == newRow &&
						players[i].getPiece(j).getCol() == newCol &&
						!boardObj.isSafeSquare(newRow, newCol)) {
						players[i].getPiece(j).resetToBase();
					}
				}
			}
		}
	}

