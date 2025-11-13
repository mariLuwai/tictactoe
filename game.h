#ifndef GAME_H
#define GAME_H
#include <stdexcept>

using namespace std;

class InputError : public runtime_error {
public:
    InputError(const string& msg) : runtime_error(msg) {}
};

void resetBoard(char board[3][3]);
void printBoard(char board[3][3]);
bool isFull(char board[3][3]);
char checkWinner(char board[3][3]);
void playerMove(char board[3][3], char symbol);
void cpuMove(char board[3][3]);

#endif
