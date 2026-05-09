#include "ChessGame.h"
#include <iostream>
#include <fstream>
#include <cctype>
#include <cmath>
#include <limits>

using namespace std;

/*
    Constructor initializes board and sets turn
*/
ChessGame::ChessGame()
{
   board.resize(8, vector<Piece>(8));

   whiteTurn = true;

   setupBoard();
}

/*
    setupBoard places all pieces in starting positions
*/
void ChessGame::setupBoard()
{
   // fill board with empty pieces
   for (int r = 0; r < 8; r++)
   {
      for (int c = 0; c < 8; c++)
      {
         board[r][c] = Piece('.');
      }
   }

   // black major pieces
   board[0][0] = Piece('r', false);
   board[0][1] = Piece('n', false);
   board[0][2] = Piece('b', false);
   board[0][3] = Piece('q', false);
   board[0][4] = Piece('k', false);
   board[0][5] = Piece('b', false);
   board[0][6] = Piece('n', false);
   board[0][7] = Piece('r', false);

   // black pawns
   for (int i = 0; i < 8; i++)
      board[1][i] = Piece('p', false);

   // white major pieces
   board[7][0] = Piece('R', true);
   board[7][1] = Piece('N', true);
   board[7][2] = Piece('B', true);
   board[7][3] = Piece('Q', true);
   board[7][4] = Piece('K', true);
   board[7][5] = Piece('B', true);
   board[7][6] = Piece('N', true);
   board[7][7] = Piece('R', true);

   // white pawns
   for (int i = 0; i < 8; i++)
      board[6][i] = Piece('P', true);
}

/*
    displayBoard prints the board
*/
void ChessGame::displayBoard()
{
   cout << "\n  0 1 2 3 4 5 6 7\n";
   cout << "  ----------------\n";

   for (int r = 0; r < 8; r++)
   {
      cout << r << "| ";

      for (int c = 0; c < 8; c++)
      {
         cout << board[r][c].symbol << " ";
      }

      cout << endl;
   }
}

/*
    inBounds ensures coordinates are valid
*/
bool ChessGame::inBounds(int r, int c)
{
   return r >= 0 && r < 8 && c >= 0 && c < 8;
}

/*
    movePiece validates and executes moves
*/
bool ChessGame::movePiece(int sr, int sc, int er, int ec)
{
   if (!inBounds(sr, sc) || !inBounds(er, ec))
      return false;

   Piece current = board[sr][sc];

   if (current.symbol == '.')
      return false;

   if (current.white != whiteTurn)
      return false;

   Piece dest = board[er][ec];

   if (dest.symbol != '.' && dest.white == current.white)
      return false;

   int rowDiff = er - sr;
   int colDiff = ec - sc;

   char piece = toupper(current.symbol);
   bool validMove = false;

   // pawn rules
   if (piece == 'P')
   {
      if (current.white)
      {
         if (colDiff == 0 && rowDiff == -1 && dest.symbol == '.')
            validMove = true;

         if (abs(colDiff) == 1 && rowDiff == -1 && dest.symbol != '.')
            validMove = true;
      }
      else
      {
         if (colDiff == 0 && rowDiff == 1 && dest.symbol == '.')
            validMove = true;

         if (abs(colDiff) == 1 && rowDiff == 1 && dest.symbol != '.')
            validMove = true;
      }
   }

   // rook rules
   else if (piece == 'R')
   {
      if (sr == er || sc == ec)
         validMove = true;
   }

   // bishop rules
   else if (piece == 'B')
   {
      if (abs(rowDiff) == abs(colDiff))
         validMove = true;
   }

   // queen rules
   else if (piece == 'Q')
   {
      if (sr == er || sc == ec || abs(rowDiff) == abs(colDiff))
         validMove = true;
   }

   // king rules
   else if (piece == 'K')
   {
      if (abs(rowDiff) <= 1 && abs(colDiff) <= 1)
         validMove = true;
   }

   // knight rules
   else if (piece == 'N')
   {
      if ((abs(rowDiff) == 2 && abs(colDiff) == 1) ||
         (abs(rowDiff) == 1 && abs(colDiff) == 2))
         validMove = true;
   }

   if (!validMove)
      return false;

   board[er][ec] = current;
   board[sr][sc] = Piece('.');

   whiteTurn = !whiteTurn;

   return true;
}

/*
    saveGame writes board to file
*/
void ChessGame::saveGame()
{
   ofstream file("savegame.txt");

   file << whiteTurn << endl;

   for (int r = 0; r < 8; r++)
   {
      for (int c = 0; c < 8; c++)
      {
         file << board[r][c].symbol << " ";
      }

      file << endl;
   }
}

/*
    loadGame reads board from file
*/
void ChessGame::loadGame()
{
   ifstream file("savegame.txt");

   if (!file)
      return;

   file >> whiteTurn;

   for (int r = 0; r < 8; r++)
   {
      for (int c = 0; c < 8; c++)
      {
         char s;
         file >> s;
         board[r][c] = Piece(s, isupper(s));
      }
   }
}

/*
    gameLoop runs the main menu
*/
void ChessGame::gameLoop()
{
   int choice;
   bool running = true;

   while (running)
   {
      displayBoard();

      cout << "\n====================\n";
      cout << (whiteTurn ? "White Turn" : "Black Turn") << "\n";
      cout << "1 - Move\n";
      cout << "2 - Save\n";
      cout << "3 - Load\n";
      cout << "4 - Quit\n";
      cout << "====================\n\n";
      cout << "Enter choice: ";

      cin >> choice;

      if (cin.fail())
      {
         cin.clear();
         cin.ignore(numeric_limits<streamsize>::max(), '\n');
      }
      else if (choice == 1)
      {
         int sr, sc, er, ec;

         cout << "Enter move (startRow startCol endRow endCol)\n";
         cout << "Example: 6 0 5 0\n";

         cin >> sr >> sc >> er >> ec;

         if (!cin.fail())
         {
            if (movePiece(sr, sc, er, ec))
               cout << "Move successful\n";
            else
               cout << "Invalid move\n";
         }
         else
         {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
         }
      }
      else if (choice == 2)
      {
         saveGame();
      }
      else if (choice == 3)
      {
         loadGame();
      }
      else if (choice == 4)
      {
         running = false;
      }
   }
}