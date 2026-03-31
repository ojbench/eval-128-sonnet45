#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool checkWin(const vector<string>& board, char player) {
    // Check rows
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player) {
            return true;
        }
    }

    // Check columns
    for (int j = 0; j < 3; j++) {
        if (board[0][j] == player && board[1][j] == player && board[2][j] == player) {
            return true;
        }
    }

    // Check diagonals
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player) {
        return true;
    }
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player) {
        return true;
    }

    return false;
}

int main() {
    vector<string> board(3);
    for (int i = 0; i < 3; i++) {
        cin >> board[i];
    }

    // Count x and o
    int countX = 0, countO = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == 'x') countX++;
            else if (board[i][j] == 'o') countO++;
        }
    }

    // Check if x or o wins
    bool xWins = checkWin(board, 'x');
    bool oWins = checkWin(board, 'o');

    // Validity checks
    // 1. x goes first, so countX should be equal to countO or countO + 1
    if (countX < countO || countX > countO + 1) {
        cout << "invalid" << endl;
        return 0;
    }

    // 2. Both cannot win simultaneously
    if (xWins && oWins) {
        cout << "invalid" << endl;
        return 0;
    }

    // 3. If x wins, the game should have stopped
    // x wins on x's turn, so countX should be countO + 1
    if (xWins && countX == countO) {
        cout << "invalid" << endl;
        return 0;
    }

    // 4. If o wins, the game should have stopped
    // o wins on o's turn, so countX should equal countO
    if (oWins && countX != countO) {
        cout << "invalid" << endl;
        return 0;
    }

    // Determine the result
    if (xWins) {
        cout << "win" << endl;
    } else if (oWins) {
        cout << "lose" << endl;
    } else if (countX + countO == 9) {
        // Board is full
        cout << "tie" << endl;
    } else {
        cout << "ongoing" << endl;
    }

    return 0;
}
