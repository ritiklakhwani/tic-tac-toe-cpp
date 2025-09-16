#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

char arr[3][3];

bool valid() {
    return r >= 0 and r < 3 and c >= 0 and c < 3 and arr[r][c] == '_';
}

bool hasWon(char player) {
    for (int i = 0; i < 3; i++)
    {
        if (arr[i][0] == player and arr[i][1] == player and arr[i][2] == player)
        {
            return true;
        }
    }

    // cols
    for (int j = 0; j < 3; j++)
    {
        if (arr[0][j] == player and arr[1][j] == player and arr[2][j] == player)
        {
            return true;
        }
    }

    // diagonal 1
    if (arr[0][0] == player and arr[1][1] == player and arr[2][2] == player)
    {
        return true;
    }

    // diagonal 2
    if (arr[0][2] == player and arr[1][1] == player and arr[2][0] == player)
    {
        return true;
    }

    return false;
}

void displayBoard() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << arr[i][j] << " " << endl;
        }
        cout << endl;
    }
}

int main (
    char player = 'X'; 
    cin >> player;

    int moves = 0;

    while (moves < 9) {

        displayBoard()

        int r, c;
        cin >> r >> c;

        if (arr[r][c] == false) {
            cout << " try again " << endl;
            continue;
        } else {
            board[r][c] = player;
            moves++;
        }

        if (hasWon(player)) {
            cout << "player" << player << " has won the game. " << endl;
        }
        if (moves == 9) {
            cout << " Draw " << endl;
        }
        if (player == 'X') {
            player = 'O';
        } else {
            player = 'X';
        }

    }

