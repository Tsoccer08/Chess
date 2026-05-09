#include "Piece.h"

/*
    Constructor initializes a chess piece with symbol and color
*/
Piece::Piece(char s, bool w)
{
   // store piece type
   symbol = s;

   // store piece color
   white = w;
}