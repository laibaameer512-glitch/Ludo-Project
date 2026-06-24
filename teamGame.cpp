#include"teamGame.h"

teamGame::teamGame() {
	playersTeam[0] = 1;
	playersTeam[1] = 2;
	playersTeam[2] = 1;
	playersTeam[3] = 2;

	noOfPlayers = 4;
	currentPlayer = 0;
	for (int i = 0; i < 4; i++)isInGame[i] = false;
}

bool teamGame::isTeamMember(int p1, int p2) {
	return playersTeam[p1] == playersTeam[p2];
}

bool teamGame::hasTeamWon(int teamId) {
	for (int i = 0; i < noOfPlayers; i++) {
		if (playersTeam[i] == teamId && !players[i].hasWon())
			return false;
	}
	return true;
}
void teamGame::setUpPlayers() {
	noOfPlayers = 4;
	players = new Player[4];
	players[0] = Player("Player 1", "GREEN", 1);
	players[1] = Player("Player 2", "YELLOW", 2);
	players[2] = Player("Player 3", "RED", 3);
	players[3] = Player("Player 4", "BLUE", 4);
	for (int i = 0; i < 4; i++)isInGame[i] = true;
	boardObj.initBoard();
	boardObj.setPlayers(players, noOfPlayers);
}
bool teamGame::isGameOver() {
	for (int i = 0; i < noOfPlayers; i++)
	{
		if (isInGame[i] == true)
			return false;
	}
	return true;
}

void teamGame::startGame() {
	setUpPlayers();
	boardObj.draw();
	while (!isGameOver())
	{
		play();
	}
	if (hasTeamWon(1))
		cout << "Team 1 (Green & Red) wins! " << endl;
	else
		cout << "Team 2 (Yellow & Blue) wins! " << endl;
}
void teamGame::play() {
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
			currentPlayer++;
			while (isInGame[currentPlayer] != true)
				currentPlayer++;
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




void teamGame::captureGoti(Piece& newGoti) {
	//agar kisi banday ne goti move ki or uss cell mein goti already
	// mojoood hui or wo goti isi player ki na hui toh pichli goti
	// wapis apny ghr chli jaye gi 
	// 
	//goti ki new goti position chaiye jis pe current player ki goti dice move
	// krny k baad pochnchi hai uss ka row col access kro os yhn use kro 

	int newRow, newCol;
	newRow = newGoti.getRow();
	newCol = newGoti.getCol();
	for (int i = 0; i < noOfPlayers; i++)
	{
		if (i != currentPlayer && !isTeamMember(i, currentPlayer)) { //yhn pe extra logic lgy gi k && house green && house red kinda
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