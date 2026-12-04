//
// Logan Husing
//
// This class represents a GameBoard with height rows and width columns

#include <iostream>
using namespace std;

template <int height, int width>
class GameBoard
{
public:
    // returns the piece at the given position
    char getPiece(int x, int y)
    {
        return array[x][y];
    };

    // returns whether the space is occupied
    bool isOccupied(int x, int y)
    {
        if (getPiece(x, y) == '_')
            return false;
        else
            return true;
    };

    // returns whether the board is full
    bool boardFull()
    {
        for (int x = 0; x < height; x++)
        {
            for (int y = 0; y < width; y++)
            {
                // check for places with default character
                if (array[y][x] == '_')
                {
                    return false;
                }
            }
        }
        return true;
    };


    // places a piece on the board
    void placePiece(char piece, int x, int y) {
        array[x][y] = piece;
    };

    // displays the board using cout
    void display()
    {
        for (int x = 0; x < height; x++)
        {
            for (int y = 0; y < width; y++)
            {
                cout << array[y][x];
            }
            cout << endl;
        }
    };

    // initializes the board to be all empty
    void initializeBoard()
    {
        for (int x = 0; x < height; x++)
        {
            for (int y = 0; y < width; y++)
            {
                array[y][x] = '_';
            }
        }
    };

private:
    char array[width][height];
};