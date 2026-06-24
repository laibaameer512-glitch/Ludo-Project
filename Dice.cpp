#include"dice.h"
#include<iostream>
using namespace std;
Dice::Dice() {
		srand(time(0));
	}

	int Dice:: roll() {
		diceRoll = rand() % 6 + 1;
		return diceRoll;
	}
