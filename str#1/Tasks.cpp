#include "Tasks.h"
#include "Functions.h"
#include <iostream>
#include <string.h>
using namespace std;
// Частина 1
// Завдання 1
// Написати функцію, яка видаляє з рядка символ із заданим номером.
void Task1()
{
	int index;
	char userText[] = "Success doesn't come overnight";
	cout << userText << endl;
	cout << "Input your symbols' index: ";
	cin >> index;
	cout << RemoveElNumber(userText, index) << endl;
}
// Завдання 2
// Написати функцію, яка видаляє з рядка всі входження в нього заданого символу.
void Task2()
{
	char symbol;
	char userText[] = "Success doesn't come overnight";
	cout << userText << endl;
	cout << "Input your symbols: ";
	symbol=getchar();
	cout << RemoveSymbol(userText, symbol) << endl;
}
// Завдання 3
// Написати функцію, яка вставляє в рядок у вказану позицію заданий символ.
void Task3()
{
	int index;
	char symbol;
	int size = 10;
	char* userText = new char[size];
	cout << "Input your 10 symbols: ";
	for (int i = 0; i < size - 1; i++) {
		userText[i] = getchar();
	}
	userText[size - 1] = '\0';
	cin.clear();
	cin.ignore(1024, '\n');
	cout << "Input your symbol: ";
	symbol = getchar();
	cin.clear();
	cin.ignore(1024, '\n');
	cout << "Input your symbols' index: ";
	cin >> index;
	AddSymbol(userText, size, symbol, index);
	cout << userText << endl;
}
// Завдання 4
// Написати програму, яка замінює всі символи крапки "." у рядку, введеному користувачем, на символи знака оклику "!".
void Task4()
{
	int size = 11;
	char* userText = new char[size];
	char symbol;
	cout << "Input your 10 symbols with dots: ";
	for (int i = 0; i < size - 1; i++) {
		userText[i] = getchar();
	}
	userText[size - 1] = '\0';
	cin.clear();
	cin.ignore(1024, '\n');
	ChangeDots(userText, size);
	cout << userText << endl;
}
// Завдання 5
// Користувач вводить рядок символів і шуканий символ.Порахувати скільки разів він зустрічається в рядку.
void Task5()
{
	int size = 10;
	char* userText = new char[size];
	char symbol;
	cout << "Input your 10 symbols: ";
	for (int i = 0; i < size - 1; i++) {
		userText[i] = getchar();
	}
	userText[size - 1] = '\0';
	cin.clear();
	cin.ignore(1024, '\n');
	cout << "Input your symbol: ";
	symbol = getchar();
	cin.clear();
	cin.ignore(1024, '\n');
	cout << "Result: " << CountSymbols(userText, symbol) << endl;
}
// Завдання 6
// Користувач вводить рядок.Визначити кількість літер, кількість цифр і кількість інших символів, присутніх у рядку.
// Рекомендації:
// Для перевірки, що символ є числом, не обов'язково порівнювати його з усіма 10-ма цифрами, 
// достатньо порівняти код символу з діапазоном кодів цифр. Код символу 0 - 48, 1 - 49, 2 - 50 .... 9 - 57.
void Task6()
{
	int size = 11;
	char* userText = new char[size];
	int symbols = 0, numbers = 0, letters = 0;
	cout << "Input your 10 symbols: ";
	for (int i = 0; i < size - 1; i++) {
		userText[i] = getchar();
	}
	userText[size - 1] = '\0';
	cin.clear();
	cin.ignore(1024, '\n');
	CountAllSymbols(userText, symbols, numbers, letters);
	cout << userText << endl;
	cout << "Symbols: " << symbols << endl;
	cout << "Numbers: " << numbers << endl;
	cout << "Letters: " << letters << endl;
}
