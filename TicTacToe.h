//
// Logan Husing
//
// This class represents a game of Tic Tac Toe
// This is the header file and implementation
#ifndef TICTACTOE_H
#define TICTACTOE_H
#include "GameBoard.h"

template <int size>
class TicTacToe
{
public:
    // prompts for player 1 name and initializes board
    void setupPlayer1()
    {
        cout << "Player 1 will play with 'x'. Input Player 1 name: ";
        getline(cin, player1Name);
        cout << endl;
        board.initializeBoard();
    };

    // prompts for player 2 name
    void setupPlayer2()
    {
        cout << "Player 2 will play with 'o'. Input Player 2 name: ";
        getline(cin, player1Name);
        cout << endl;
    };

    // runs the game loop
    void play()
    {
        while (true)
        {
            // runs first player turn, then checks for game end
            player1Turn();
            if (gameOver())
            {
                showWinner(player1Name);
                break;
            }
            if (board.boardFull())
            {
                // print message that it is a tie
                cout << "The game is a tie!" << endl;
                break;
            }
            // runs second player turn, then checks for game end
            player2Turn();
            if (gameOver())
            {
                showWinner(player2Name);
                break;
            }
            if (board.boardFull())
            {
                // print message that it is a tie
                cout << "The game is a tie!" << endl;
                break;
            }
        }
    };

private:
    string player1Name;
    string player2Name;
    GameBoard<size, size> board;

    // runs player 1 turn
    void player1Turn()
    {
        int row;
        int col;
        board.display();
        // get column input
        cout << "Input column that you want to place your piece on: ";
        try
        {
            cin >> row;
        }
        catch (exception)
        {
            cout << "Input was not a valid number!" << endl;
            player1Turn();
        }
        // get row input
        cout << "Input row that you want to place your piece on: ";
        try
        {
            cin >> col;
        }
        catch (exception)
        {
            cout << "Input was not a valid number!" << endl;
            player1Turn();
        }
        // check if space is occupied
        if (board.isOccupied(row, col))
        {
            cout << "Chosen space is occupied, please pick again." << endl;
            player1Turn();
        }
        // place piece
        else
        {
            board.placePiece('x', row, col);
        }
    };

    // runs player 2 turn
    void player2Turn()
    {
        int row;
        int col;
        board.display();
        // get col input
        cout << "Input column that you want to place your piece on: ";
        try
        {
            cin >> row;
        }
        catch (exception)
        {
            cout << "Input was not a valid number!" << endl;
            player2Turn();
        }
        // get row input
        cout << "Input row that you want to place your piece on: ";
        try
        {
            cin >> col;
        }
        catch (exception)
        {
            cout << "Input was not a valid number!" << endl;
            player2Turn();
        }
        // check if space is occupied
        if (board.isOccupied(row, col))
        {
            cout << "Chosen space is occupied, please pick again." << endl;
            player2Turn();
        }
        else
        // place piece
        {
            board.placePiece('o', row, col);
        }
    };

    // checks whether a row is a winning combo
    bool rowChecker(int x)
    {
        for (int y = 0; y < size - 1; y++)
        {
            if (!(board.getPiece(x, y) == board.getPiece(x, y + 1) && board.isOccupied(x, y)))
            {
                return false;
            }
        }
        return true;
    };

    // checks whether a column is a winning combo
    bool colChecker(int x)
    {
        for (int y = 0; y < size - 1; y++)
        {
            if (!(board.getPiece(y, x) == board.getPiece(y + 1, x) && board.isOccupied(y, x)))
            {
                return false;
            }
        }
        return true;
    };

    // checks whether the first diagonal is a winning combo
    bool diag1checker()
    {
        for (int y = 0; y < size - 1; y++)
        {
            if (!(board.getPiece(y, y) == board.getPiece(y + 1, y + 1)))
            {
                return false;
            }
        }
        return true;
    };

    // checks whether the second diagonal is a winning combo
    bool diag2checker()
    {
        for (int y = 0; y < size - 1; y++)
        {
            if (!(board.getPiece(size - y, y) == board.getPiece(size - y - 1, y + 1)))
            {
                return false;
            }
        }
        return true;
    };

    // returns whether the game has ended because of a player victory
    bool gameOver()
    {
        for (int x = 0; x < size; x++)
        {
            // check columns for wins
            if (colChecker(x))
            {
                return true;
            }
            // check rows for wins
            if (rowChecker(x))
            {
                return true;
            }
        }

        // check diagonals for wins
        if (diag1checker())
        {
            return true;
        }
        if (diag2checker())
        {
            return true;
        }
        return false;
    }
    // prints the winner of the game
    void showWinner(string name)
    {
        cout << "Player " + name + " has won the game!";
    };
};

#endif