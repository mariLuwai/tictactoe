#include <iostream>
#include "game.h"



int main() {
    char board[3][3];
    char winner = ' ';
    int mode;

    cout << "=== JOGO DA VELHA ===\n";
    cout << "1 - Player vs CPU\n";
    cout << "2 - Player vs Player\n";
    cout << "Escolha o modo: ";
    cin >> mode;

    resetBoard(board);

    if(mode == 1){
        bool playerTurn = true;
        cout << "\nPlayer1 -> X, CPU -> O.\n";

        while(winner == ' ' && !isFull(board)) {
            printBoard(board);

            if(playerTurn)
                playerMove(board, 'X');
            else
                cpuMove(board);

            winner = checkWinner(board);
            playerTurn = !playerTurn;
        }

    } 
    else if (mode == 2){
        bool turnX = true;
        cout << "\nPlayer 1 -> X, Player 2 -> O.\n";

        while(winner == ' ' && !isFull(board)){
            printBoard(board);

            if(turnX)
                playerMove(board, 'X');
            else
                playerMove(board, 'O');

            winner = checkWinner(board);
            turnX = !turnX;
        }

    } 
    else{
        cout << "Modo inválido.\n";
        return 0;
    }

    printBoard(board);

    if(winner != ' ')
        cout << "Vencedor: " << winner << "!\n";
    else
        cout << "Empate!\n";

    return 0;
}
