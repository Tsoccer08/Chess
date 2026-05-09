#pragma once

#include <vector>
#include "Piece.h"

/*
    ChessGame class handles:
    - board state
    - movement rules
    - turn system
    - saving/loading
*/

class ChessGame
{
private:

   // 8x8 chess board
   std::vector<std::vector<Piece>> board;

   // true = white turn, false = black turn
   bool whiteTurn;

public:

   /*
       Constructor initializes game
   */
   ChessGame();

   /*
       Sets up starting board
   */
   void setupBoard();

   /*
       Displays board in console
   */
   void displayBoard();

   /*
       Checks if position is inside board
   */
   bool inBounds(int r, int c);

   /*
       Attempts to move a piece
   */
   bool movePiece(int sr, int sc, int er, int ec);

   /*
       Saves game to file
   */
   void saveGame();

   /*
       Loads game from file
   */
   void loadGame();

   /*
       Main game loop
   */
   void gameLoop();
};