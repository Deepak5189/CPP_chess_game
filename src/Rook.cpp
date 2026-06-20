#include <iostream>
#include "Game.h"
#include "Pieces.h"
#include <vector>
#include "Rook.h"
using namespace std;

Rook::Rook(int color)
{
    isWhite = color;
    isAlive = true;
    blackRook.loadFromFile("src/Textures/b_rook.png");
    whiteRook.loadFromFile("src/Textures/w_rook.png");
    occupied_value = 1;
    x = (color == 0) ? 0 : 7;
    piece.setTexture((color == 0) ? blackRook : whiteRook);
}

vector<Square> Rook::getMoves(Square cells[][8], int x, int y)
{
    possibleMoves.clear();
    
    // Lambda to reduce code duplication for linear movement checking
    auto checkDirection = [&](int startVal, int step, bool isRow) {
        int pos = startVal;
        while (pos >= 0 && pos <= 7) {
            int nx = isRow ? pos : x;
            int ny = isRow ? y : pos;
            if (cells[nx][ny].occupied_value == 0) {
                possibleMoves.push_back(cells[nx][ny]);
            } else if (cells[nx][ny].occupied_color != cells[x][y].occupied_color) {
                possibleMoves.push_back(cells[nx][ny]);
                break;
            } else {
                break;
            }
            pos += step;
        }
    };
    
    checkDirection(x - 1, -1, true);   // move up
    checkDirection(x + 1, 1, true);    // move down
    checkDirection(y - 1, -1, false);  // move left
    checkDirection(y + 1, 1, false);   // move right
    
    return possibleMoves;
}