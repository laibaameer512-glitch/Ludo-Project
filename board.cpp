#include"board.h"
#include<iostream>
const int Board::greenHome[6][2] = { {7,1},{7,2},{7,3},{7,4},{7,5},{7,6} };
const int Board::yellowHome[6][2] = { {1,7},{2,7},{3,7},{4,7},{5,7},{6,7} };
const int Board::redHome[6][2] = { {7,13},{7,12},{7,11},{7,10},{7,9},{7,8} };
const int Board::blueHome[6][2] = { {13,7},{12,7},{11,7},{10,7},{9,7},{8,7} };

Board:: Board() {
        hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
        players = nullptr;
        noOfPlayers = 0;
    }

    int Board::getHomeRow(string color, int step) {
        if (color == "GREEN") return greenHome[step][0];
        if (color == "YELLOW")return yellowHome[step][0];
        if (color == "RED")return redHome[step][0];
        if (color == "BLUE")return blueHome[step][0];
        return -1;
    }

    int Board::getHomeCol(string color, int step) {
        if (color == "GREEN") return greenHome[step][1];
        if (color == "YELLOW")return yellowHome[step][1];
        if (color == "RED")return redHome[step][1];
        if (color == "BLUE")return blueHome[step][1];
        return -1;
    }

    void Board::setPlayers(Player* p, int n) {
        players = p;
        noOfPlayers = n;
    }
	void Board::initBoard() {
        for (int r = 0; r < 15; r++) {
            for (int c = 0; c < 15; c++) {
                board[r][c] = new NormalCell(r, c, BLACK);
            }
        }

        // GREEN BASE + Yellow base
        for (int r = 0; r < 6; r++) {
            for (int c = 0; c < 6; c++)
                board[r][c]->setBgColor(GREEN);
        }
        for (int r = 0; r < 6; r++) {
            for (int c = 9; c < 15; c++)
                board[r][c]->setBgColor(YELLOW);
        }

        // RED + BLUE BASE
        for (int r = 9; r < 15; r++) {
            for (int c = 9; c < 15; c++) board[r][c]->setBgColor(RED);
            for (int c = 0; c < 6; c++) board[r][c]->setBgColor(BLUE);
        }

        // PATHS
        for (int i = 1; i < 6; i++) {
            board[i][7]->setBgColor(YELLOW);
            board[14 - i][7]->setBgColor(BLUE);
            board[7][i]->setBgColor(GREEN);
            board[7][14 - i]->setBgColor(RED);
        }

        // CENTER
        for (int r = 6; r <= 8; r++)
            for (int c = 6; c <= 8; c++)
            {
                delete board[r][c];
                board[r][c] = new HomeStreetCell(r, c, BLACK, 0, true);
            }
        // SAFE ZONES

        delete board[6][2];
        board[6][2] = new SafeCell(6, 2, BLACK); 

        delete board[2][8];
        board[2][8] = new SafeCell(2, 8, BLACK);

        delete board[8][12];
        board[8][12] = new SafeCell(8, 12, BLACK);

        delete board[12][6];
        board[12][6] = new SafeCell(12, 6, BLACK);
	}

    void Board::setColor(int fgColor, int bgColor) {
        SetConsoleTextAttribute(hConsole, (bgColor * 16) + fgColor);
    } 
	void Board::draw() {

        system("cls");

        cout << "\n\t \t\t\t   ==== LUDO STAR ====\t\n\n";

        for (int r = 0; r < 15; r++) {
            cout << "\t      ";

            for (int c = 0; c < 15; c++) {

                int found = 0;
                char sym = ' ';
                int col = WHITE;
                int id = 0;

                for (int p = 0; p < noOfPlayers; p++) {//player
                    for (int i = 0; i < 4; i++) {//piece
                        if (players[p].getPiece(i).getRow() == r && players[p].getPiece(i).getCol()==c){
                            found = 1;
                            sym = players[p].getPiece(i).getSymbol(); // yhn pr hum log board mein jo players ki pointer array bnayi hai uss k though jo player class mein hum ne pieces ki bnayi thi uss ko access kiya hai
                            col = players[p].getPiece(i).getColor();
                            id = players[p].getPiece(i).getId();
                        }
                    }
                }

                if (found) {
                    setColor(col, board[r][c]->returnBgColor());
                    cout << sym << id << " ";
                }
                else {
                    setColor(board[r][c]->returnFgColor(), board[r][c]->returnBgColor());
                    cout << board[r][c]->getLabel();
                }

                setColor(BLACK, WHITE);
                cout << "|";
            }
            cout << "\n";
        }
	}
    bool Board::isSafeSquare(int row, int col) {
        if ((row == 6 && col == 2) ||
            (row == 2 && col == 8) ||
            (row == 8 && col == 12) ||
            (row == 12 && col == 6))
            return true;
        return false;
    }

    bool Board::isGoti(int row, int col) { //mtlb k is Cell Ocuupied or not
        for (int i = 0; i < noOfPlayers; i++) {
            for (int j = 0; j < 4; j++) {
                if (players[i].getPiece(j).getRow() == row && players[i].getPiece(j).getCol() == col)
                    return true;
            }
        }
        return false;
    }

    int Board::getPathRow(int position)const {
        return path[position][0]; 
    }
    int Board::getPathCol(int position)const {
        return path[position][1];
    }
    Board:: ~Board() {
        for (int i = 0; i < 15; i++) {
            for (int j = 0; j < 15; j++)
                delete board[i][j];
        }
    }


const int Board:: path[52][2] = { 
{6,0} ,{6,1},{6,2},{6,3},{6,4},{6,5},
{5,6},{4,6},{3,6},{2,6},{1,6},
{0,6},{0,7},{0,8},
{1,8},{2,8},{3,8},{4,8},{5,8},
{6,9},{6,10},{6,11},{6,12},{6,13},{6,14},
{7,14},{8,14},
{8,13},{8,12},{8,11},{8,10},{8,9},
{9,8},{10,8},{11,8},{12,8},{13,8},{14,8},
{14,7},{14,6},
{13,6},{12,6},{11,6},{10,6},{9,6},
{8,5},{8,4},{8,3},{8,2},{8,1},{8,0},
{7,0}
};



