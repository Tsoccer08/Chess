# Chess Game (C++ Console Project)

A simple two-player chess game built in C++ using object-oriented programming. 
The program runs in the console and allows players to move pieces, save games, and load previous games from a file.

## Instructions for Build and Use

Steps to build and/or run the software:

1. Open the project in Visual Studio Community.
2. Make sure all files are included in the project (main.cpp, ChessGame.cpp, ChessGame.h, Piece.cpp, Piece.h).
4. Run the program (Ctrl + F5).

Instructions for using the software:

1. Start the program and view the chess board.
2. Choose an option from the menu (Move, Save, Load, Quit).
3. If moving a piece, enter: startRow startCol endRow endCol.
4. Example for above as stated in the program 6 0 5 0, going off of the numbers on the outside of the board
5. Continue taking turns until you quit the game.

## Development Environment

To recreate the development environment, you need the following software and/or libraries with the specified versions:

* Visual Studio Community (latest version)
* C++ compiler (MSVC included with Visual Studio)
* C++ Standard Library (STL, includes vector, iostream, fstream)

## Useful Websites to Learn More

I found these websites useful in developing this software:

* [ChatGPT](https://chat.openai.com)
* [C++ Setup Guide](https://content.byui.edu/file/4101122b-6564-4347-8376-d020600c9044/1/Cpp.00.Setup.html)
* [C++ Reading Style](https://content.byui.edu/file/4101122b-6564-4347-8376-d020600c9044/1/Cpp.00.Reading.Style.html)
* [C++ Basics](https://content.byui.edu/file/4101122b-6564-4347-8376-d020600c9044/1/Cpp.01.Reading.Basics.html)
* [C++ Computation](https://content.byui.edu/file/4101122b-6564-4347-8376-d020600c9044/1/Cpp.02.Reading.Computation.html)
* [C++ Classes](https://content.byui.edu/file/4101122b-6564-4347-8376-d020600c9044/1/Cpp.03.Reading.Class.html)
* [C++ File I/O Tutorial](https://www.cplusplus.com/doc/tutorial/files/)

## Future Work

The following items I plan to fix, improve, and/or add to this project in the future:

* [ ] Add full chess rules such as check and checkmate detection
* [ ] Prevent pieces from moving through other pieces (path blocking for rooks, bishops, and queens)
* [ ] Improve user input by allowing chess notation (e2, e4 instead of coordinates)
