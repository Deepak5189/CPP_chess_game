#include <iostream>
#include "Game.h"
#include "Pieces.h"
#include "Pawn.h"

Pawn::Pawn(int color)
{
    isWhite = color;
    isAlive = true;
    blackPawn.loadFromFile("src/Textures/b_pawn.png");
    whitePawn.loadFromFile("src/Textures/w_pawn.png");
    x = (color == 0) ? 1 : 6;
    piece.setTexture((color == 0) ? blackPawn : whitePawn);
    occupied_value = -3;
}

vector<Square> Pawn::getMoves(Square cells[][8], int x, int y)
{
    possibleMoves.clear();
    int direction = isWhite ? -1 : 1;  // White moves up (-1), Black moves down (1)
    int startRow = isWhite ? 6 : 1;
    
    // Forward move
    int forwardX = x + direction;
    if (forwardX >= 0 && forwardX <= 7 && cells[forwardX][y].occupied_value == 0) {
        possibleMoves.push_back(cells[forwardX][y]);
        
        // Double move from starting position
        if (x == startRow) {
            int doubleX = x + 2 * direction;
            if (cells[doubleX][y].occupied_value == 0) {
                possibleMoves.push_back(cells[doubleX][y]);
            }
        }
    }
    
    // Capture moves (diagonals)
    for (int dy : {-1, 1}) {
        int capY = y + dy;
        if (forwardX >= 0 && forwardX <= 7 && capY >= 0 && capY <= 7) {
            int enemyColor = isWhite ? 1 : -1;
            if (cells[forwardX][capY].occupied_color == -enemyColor) {
                possibleMoves.push_back(cells[forwardX][capY]);
            }
        }
    }
    
    return possibleMoves;
}