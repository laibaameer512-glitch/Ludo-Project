#pragma once
#include"game.h"
class teamGame :public Game
{
	int playersTeam[4];
public:
	teamGame();
	void startGame() override;
	void play() override;
	void setUpPlayers() override;
	bool isGameOver() override;
	void captureGoti(Piece& newGoti) override;
	bool isTeamMember(int p1, int p2);
	bool hasTeamWon(int teamId);
};

