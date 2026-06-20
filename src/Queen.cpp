#include <iostream>
#include "Game.h"
#include "Pieces.h"
#include "Queen.h"

Queen::Queen(int color)
{
    isWhite = color;
    isAlive = true;
    blackQueen.loadFromFile("src/Textures/b_queen.png");
    whiteQueen.loadFromFile("src/Textures/w_queen.png");
    piece.setTexture((color == 0) ? blackQueen : whiteQueen);
    x = (color == 0) ? 0 : 7;
    y = 3;
    occupied_value = 2;
    piece.setPosition(y * 100.0f + 50.f, x * 100.f + 50.f);
    piece.setOrigin(sf::Vector2f(piece.getTexture()->getSize().x / 2, piece.getTexture()->getSize().y / 2));
    piece.setScale(sf::Vector2f(0.375f, 0.375f));
}

vector<Square> Queen::getMoves(Square cells[][8], int x, int y)
{
    possibleMoves.clear();
    
    // Combined direction checker for both diagonal and linear moves
    auto checkDirection = [&](int dx, int dy) {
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
    
    // 4 diagonal directions
    checkDirection(1, 1);    // down-right
    checkDirection(1, -1);   // down-left
    checkDirection(-1, -1);  // up-left
    checkDirection(-1, 1);   // up-right
    
    // 4 linear directions (rook moves)
    checkDirection(1, 0);    // down
    checkDirection(-1, 0);   // up
    checkDirection(0, -1);   // left
    checkDirection(0, 1);    // right
    
    return possibleMoves;
}