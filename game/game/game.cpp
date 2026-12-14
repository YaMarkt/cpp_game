// game.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
using namespace std;

int main()
{
	const int MAX_ITEMS = 10;
	string inventory[MAX_ITEMS];
	int numItems = 0;
	inventory[numItems++] = "sword";
	inventory[numItems++] = "armor";
	inventory[numItems++] = "shield";
	cout << "You Items: \n";
	for (int i = 0; i < numItems; ++i)
	{
		cout << "\t" << inventory[i] << "\n";
	}
	cout << "\nYou trade your sword for a battle axe. ";
	inventory[0] = "battle axe";
	cout << "\nYour items:\n";
	for (int i = 0; i < numItems; ++i)
	{
		cout << inventory[i] << "\n";
	}
	
	return 0;
}