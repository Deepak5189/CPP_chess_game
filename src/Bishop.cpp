#include <iostream>
#include "Game.h"
#include <vector>
#include "Pieces.h"
#include "Bishop.h"
using namespace std;

Bishop::Bishop(int color)
{
    isWhite = color;
    isAlive = true;
    blackBishop.loadFromFile("src/Textures/b_bishop.png");
    whiteBishop.loadFromFile("src/Textures/w_bishop.png");
    x = (color == 0) ? 0 : 7;
    occupied_value = -2;
    piece.setTexture((color == 0) ? blackBishop : whiteBishop);
}
vector<Square> Bishop::getMoves(Square cells[][8], int x, int y)
{
    possibleMoves.clear();
    
    // Lambda to reduce code duplication for diagonal movement checking
    auto checkDiagonal = [&](int dx, int dy) {
        int nx = x + dx, ny = y + dy;
        while (nx >= 0 && nx <= 7 && ny >= 0 && ny <= 7) {
            if (cells[nx][ny].occupied_value == 0) {
                possibleMoves.push_back(cells[nx][ny]);
            } else if (cells[nx][ny].occupied_color != cells[x][y].occupied_color) {
                possibleMoves.push_back(cells[nx][ny]);
                break;
            } else {
                break;
            }
            nx += dx;
            ny += dy;
        }
    };
    
    checkDiagonal(1, 1);    // down-right
    checkDiagonal(1, -1);   // down-left
    checkDiagonal(-1, -1);  // up-left
    checkDiagonal(-1, 1);   // up-right
    
    return possibleMoves;
}