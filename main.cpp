//
// Logan Husing
//
// This is the main function
#include "TicTacToe.h"

int main(int argc, char *argv[]) {
 TicTacToe<3> board;
    board.setupPlayer1();
    board.setupPlayer2();
    board.play();
}