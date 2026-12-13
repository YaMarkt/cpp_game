// game.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

int main()
{
	cout << "Counting forward:\n";
	for (int i = 0; i < 10; ++i)
	{
		cout << i << " ";
	}
	cout << "\n\nCoutning backwards";
	for (int i = 10; i > 10; --i)
	{
		cout << i << " ";
	}
	cout << "\n\nCounting by fives:\n";
	for (int i = 0; i <= 50; i += 5)
	{
		cout << i << " ";
	}
	cout << "\n\nCounting with null statments:\n";
	int count = 0;
	for (; count < 10; )
	{
		cout << count << " ";
		count++;
	}
	cout << "\n\nCounting with nested for loops:\n";
	const int ROWS = 5;
	const int COLUMS = 3;
	for (int i = 0; i < ROWS; ++i)
	{
		for (int j = 0; j < COLUMS; ++i)
		{
			cout << i << ", " << j << " ";
		}
		cout << endl;
	}
	return 0;
}