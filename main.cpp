#include"classicGame.h"
#include"teamGame.h"
int main() {
	srand(time(0));
	int choice;
	cout << "Select Game Mode: " << endl;
	cout << "1. Classic Mode.\n";
	cout << "2. Team Mode.\n";
	cin >> choice;

	if (choice == 1) {
		classicGame cG;
		cG.startGame();
	}
	else if (choice == 2) {
		teamGame tG;
		tG.startGame();
	}
	cin.get();
	return 0;
}