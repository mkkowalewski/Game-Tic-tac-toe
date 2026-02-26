#include<iostream>

using namespace std; 

int main() 
{
    char board[3][3] = {{' ', ' ', ' '}, 
                        {' ', ' ', ' '}, 
                        {' ', ' ', ' '}};

    const char playerX = 'X';
    const char playerO = 'O';
    char currentPlayer = playerO;

    for(int i = 0; i<9; i++)
    {
        for (int r = 0; r < 3; r++) {
            for (int c = 0; c < 3; c++) {
                cout << board[r][c] << " ";
            }
            cout << endl;
        }
        
        currentPlayer = (currentPlayer == playerX) ? playerO : playerX;
        int row, col;

        cin >> row >> col;

        if(board[row][col] == ' ')
            board[row][col] = currentPlayer;
        else{
            cout << "Cell already occupied. Try again.\n";
            i--; 
        }

        if(i >= 4) {
             // Check rows and columns 
            for (int j = 0; j < 3; j++) {
                if (board[j][0] == currentPlayer && board[j][1] == currentPlayer && board[j][2] == currentPlayer) {
                    cout << "Player " << currentPlayer << " wins!\n";
                    return 0;
                }
                else if (board[0][j] == currentPlayer && board[1][j] == currentPlayer && board[2][j] == currentPlayer) {
                    cout << "Player " << currentPlayer << " wins!\n";
                    return 0;
                }
            }
            // Check diagonals
            if (board[0][0] == currentPlayer && board[1][1] == currentPlayer && board[2][2] == currentPlayer) {
                cout << "Player " << currentPlayer << " wins!\n";
                return 0;
            }
            else if (board[0][2] == currentPlayer && board[1][1] == currentPlayer && board[2][0] == currentPlayer) {
                cout << "Player " << currentPlayer << " wins!\n";
                return 0;
            }
        }
    }

    return 0; 
}