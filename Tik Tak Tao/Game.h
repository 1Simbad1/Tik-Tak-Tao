#ifndef GAME_H
#define GAME_H

#include <iostream>

class Game {
private:
    char board[3][3];
    char currentPlayer;

    void initializeBoard();
    void displayBoard() const;
    bool checkWin(char player) const;
    bool checkDraw() const;

public:
    Game();
    void play();
};

#endif
#pragma once
