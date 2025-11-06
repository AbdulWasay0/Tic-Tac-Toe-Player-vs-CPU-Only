#include <iostream>
using namespace std;
void Board(char board[3][3]);
bool move(char board[3][3], int m, char p);          //idher [3][3] three rows aur three 
bool Valid(char board[3][3], int m);
bool Win(char board[3][3], char p);
bool Tie(char board[3][3]);
int getRandomMove(char board[3][3]);
int main()
{
	cout << "\n";
	cout << "Welcome to Our tic-tac-toe";
	cout << "\n";
	char board[3][3] = { {' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '} };
	//ye randomly computer khele ga
	srand(static_cast<unsigned int>(time(0)));
	char currentp = 'X';
	int m;
	while (true)
	{
		// ye function call kia hai jo board ko print karega
		Board(board);
		cout << "\n";
		// ye aapki baari hai 
		if (currentp == 'X')
		{
			cout << "Select from 1-9 : ";
			cin >> m;
			// ye aapki baari ko rows aur colums may convert karega
			int row = (m - 1) / 3;
			int col = (m - 1) % 3;
			// ye input valdiation hai e.g agar 1-9 ke beech wala naa daalein tou invalid aayega
			if (Valid(board, m))
			{
				move(board, m, currentp);
				// ye win ya tie ko check karega
				if (Win(board, currentp))
				{
					Board(board);
					cout << "Congratulations! You win!" << endl;
					break;
				}
				else if (Tie(board))
				{
					Board(board);
					cout << "It's a tie!" << endl;
					break;
				}
				// ye computer ki baari hai
				currentp = 'O';
			}
			else
			{
				cout << "Invalid move. Please try again." << endl;
			}
		}
		else
		{
			m = getRandomMove(board);
			move(board, m, currentp);
			// ye bhi win ya tie ko check karega
			if (Win(board, currentp))
			{
				Board(board);
				cout << "You lose!" << endl;
				break;
			}
			else if (Tie(board))
			{
				Board(board);
				cout << "It's a tie!" << endl;
				break;
			}
			// dubara se aapki baari aayegi kyunke uper while loop hai
			currentp = 'X';
		}
	}
}// dubara se aapki baari aayegi kyunke uper while loop hai
void Board(char board[3][3]) {
	cout << "-------------" << endl;
	for (int i = 0; i < 3; ++i)
	{
		cout << "| ";
		for (int j = 0; j < 3; ++j)
		{
			cout << board[i][j] << " | ";
		}
		cout << endl;
		cout << "-------------" << endl;
	}
}// ye baari karne ka function hai
bool move(char board[3][3], int m, char p)
{
	int row = (m - 1) / 3;
	int col = (m - 1) % 3;
	// ye input validation ka function hai
	if (Valid(board, m))
	{
		board[row][col] = p;
		return true;
	}
	return false;
}
bool Valid(char board[3][3], int m)
{
	int row = (m - 1) / 3;
	int col = (m - 1) % 3;
	// ye check karega ke konsi jagah khali hai udher computer ki randomly baari hojayegi
	return (m >= 1 && m <= 9 && board[row][col] == ' ');
}
// ye win check karne ka function hai
bool Win(char board[3][3], char p)
{
	for (int i = 0; i < 3; ++i)
	{
		if ((board[i][0] == p && board[i][1] == p && board[i][2] == p) ||
			(board[0][i] == p && board[1][i] == p && board[2][i] == p))
		{
			return true;
		}


	}
	// diagonals ko dekhega jab koi jeet jayega 
	if ((board[0][0] == p && board[1][1] == p && board[2][2] == p) ||
		(board[0][2] == p && board[1][1] == p && board[2][0] == p))
	{
		return true;
	}
	return false;
}
// tie check karne ka function
bool Tie(char board[3][3])
{
	for (int i = 0; i < 3; ++i)
	{
		for (int j = 0; j < 3; ++j)
		{
			if (board[i][j] == ' ')
			{
				return false;   // false ka matlab hai ke jagah available hai so tie nahi hai
			}
		}
	}
	return true; // true ka matlab hai jagah full hai aur tie hogya hai
}
// ye computer ki baari ka random fucntion hai
int getRandomMove(char board[3][3])
{
	int m;
	do
	{
		m = rand() % 9 + 1;
	} while (!Valid(board, m));
	return m;
}