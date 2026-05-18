#pragma once

#include "ArxContainer.h"
#include "Tic-Tac-Toe.hpp"


class TicTacToeAI {
    private:
        TicTacToe* game;
        Mark AI_Mark;

        // Double ended queue of integers 1 through 9 signaling which tiles are still open
        // 1, 2, and 3 --> first row
        // 4, 5, and 6 --> second row
        // 7, 8, and 9 --> third row
        std::deque<int> availableMoves;

    public:
        TicTacToeAI(TicTacToe* game, Mark mark);
        
        void makeMove(const int move);
        void removeMove(const int row, const int col);

        int getAvailableMoves() const;

        void printAvailableMoves() const;
};