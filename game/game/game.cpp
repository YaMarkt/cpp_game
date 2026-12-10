// game.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	srand(static_cast<unsigned int>(time(0)));
	int secretNumber = rand() % 100 + 1;
	int tries = 0;
	int guess;
	cout << "\tWtlcome to Guess My Number\n\n";
	do
	{
		cout << "Enter f guess: ";
		cin >> guess;
		++tries;
		if (guess > secretNumber)
		{
			cout << "Mnogo\n\n";
		}
		else if (guess < secretNumber)
		{
			cout << "Malo\n\n";
		}
		else {
			cout << "\nOno! Popitok: " << tries << endl;
		}
	} while (guess != secretNumber);


	return 0;
}