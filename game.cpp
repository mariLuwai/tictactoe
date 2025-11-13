#include "game.h"
#include <iostream>
#include <cstdlib>
#include <ctime>



void resetBoard(char board[3][3]){
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = ' ';
}

void printBoard(char board[3][3]) {
    cout << "\n";
    for(int i = 0; i < 3; i++){
        cout << " ";
        for(int j = 0; j < 3; j++){
            cout << board[i][j];
            if(j < 2) cout << " | ";
        }
        cout << "\n";
        if (i < 2) cout << "---+---+---\n";
    }
    cout << "\n";
}

bool isFull(char board[3][3]){
    for(int i = 0; i < 3; i++)
        for(int j = 0; j < 3; j++)
            if(board[i][j] == ' ')
                return false;
    return true;
}

char checkWinner(char board[3][3]){
    //linhas e colunas
    for(int i = 0; i < 3; i++){
        if(board[i][0] == board[i][1] &&
            board[i][1] == board[i][2] &&
            board[i][0] != ' ')
            return board[i][0];

        if(board[0][i] == board[1][i] &&
            board[1][i] == board[2][i] &&
            board[0][i] != ' ')
            return board[0][i];
    }

    //diagonais
    if(board[0][0] == board[1][1] &&
        board[1][1] == board[2][2] &&
        board[0][0] != ' ')
        return board[0][0];

    if(board[0][2] == board[1][1] &&
        board[1][1] == board[2][0] &&
        board[0][2] != ' ')
        return board[0][2];

    return ' ';
}

void playerMove(char board[3][3], char token){
    int row, col;
    while(true){
        try{
            cout << "Jogador " << token << " - digite linha e coluna (0-2): ";
            cin >> row >> col;

            if(cin.fail()){
                cin.clear();
                cin.ignore(10000, '\n');
                throw InputError("Entrada inválida! Digite dois números inteiros entre 0 e 2.");
            }

            if(row < 0 || row >= 3 || col < 0 || col >= 3)
                throw InputError("Posição fora do tabuleiro!");

            if(board[row][col] != ' ')
                throw InputError("Posição já ocupada!");

            board[row][col] = token;
            break;
        }
        catch(const InputError& e){
            cout << e.what() << "\nTente novamente.\n";
        }
    }
}

void cpuMove(char board[3][3]){ // a CPU se movimenta de forma randomica no EASY
    srand(static_cast<unsigned int>(time(0)));
    int row, col;
    do{
        row = rand() % 3;
        col = rand() % 3;
    } while (board[row][col] != ' ');
    board[row][col] = 'O';
    cout << "CPU jogou em (" << row << ", " << col << ")\n";
}
