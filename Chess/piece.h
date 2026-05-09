#pragma once

/*
    Piece class represents a single chess piece on the board.
    Each piece has:
    - a symbol (R, N, B, Q, K, P or lowercase for black)
    - a color (white = true, black = false)
*/

class Piece
{
public:
   char symbol;
   bool white;

   /*
       Constructor initializes piece
   */
   Piece(char s = '.', bool w = true);
};