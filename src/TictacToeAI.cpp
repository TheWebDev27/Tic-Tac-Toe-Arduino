#include "TicTacToeAI.hpp"


// Constructor
TicTacToeAI::TicTacToeAI(TicTacToe* g, Mark mark) : game(g), AI_Mark(mark) {
    for (int i = 1; i < 10; i++) {
        availableMoves.push_back(i);
    }
}

// Makes a move
// The passed in move refers to the INDEX within the availableMoves deque
void TicTacToeAI::makeMove(const int move) {
    int counter = 1;

    // Search for move in availableMoves deque and remove it
    int temp;
    while (counter < move) {
        temp = availableMoves.front();
        availableMoves.pop_front();
        availableMoves.push_back(temp);
        
        counter++;
    }

    // The desired move is now at the front of the deque
    int row, col;
    row = availableMoves.front() / 3;
    col = (availableMoves.front() - 1) % 3;

    game->makeMove(row, col);

    // Remove the move
    availableMoves.pop_front();
}

// Removes an available move
// Called whenever player makes a move
void TicTacToeAI::removeMove(const int row, const int col) {
    // Convert row + column combination into a number between 1 and 9
    int convert = row * 3 + (col + 1);
    
    // Search for move in availableMoves deque and remove it
    // This time, the convert # DOES refer to the actual move according to the key outlined in TicTacToeAI.hpp
    int temp;
    while (availableMoves.front() != convert) {
        temp = availableMoves.front();
        availableMoves.pop_front();
        availableMoves.push_back(temp);
    }

    availableMoves.pop_front();

}

// Returns the number of available moves the AI can make
int TicTacToeAI::getAvailableMoves() const {
    return availableMoves.size();
}

void TicTacToeAI::printAvailableMoves() const {
    int size = getAvailableMoves();
    int temp;

    for (int i = 0; i < size; i++) {
        temp = availableMoves.front();
        Serial.print(temp);

        if (i != size - 1) {
            Serial.print(" -> ");
        }
        
        availableMoves.pop_front();
        availableMoves.push_back(temp);
    }

    Serial.println();
}