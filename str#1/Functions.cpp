#include "Functions.h"
#include <iostream>
#include <string.h>
using namespace std;
char* RemoveElNumber(char* userString, int index)
{
	int size = strlen(userString);
	int count = 0;
	if (index >= size || index < 0){
		cout << "There no such index.\n";
		return userString;
	}
	else {
		for (int i = index; i < size + 1; i++) {
			userString[i] = userString[i + 1];
		}
		return userString;
	}
	
}

char* RemoveSymbol(char* userString, char symbol)
{
	int count = 0;
	int step = 0;
	for (int i = 0; userString[i]!='\0'; i++) {
		if (userString[i] == symbol)
			count=true;
		else
			userString[step++] = userString[i];
	}
	userString[step] = '\0';
	if (!count)
		cout << "There no such symbols in the text!\n";
	return userString;
}

void AddSymbol(char*& userString, int size, char symbol, int index)
{
	size = strlen(userString);
	int k = 0;
	if (index >= size || index < 0) {
		cout << "There no such index.\n";
	}
	else {
		size++;
		char* temp = new char[size];
		for (int i = 0; i < size; i++) {
			if (i == index){
				temp[i] = symbol;
				k = 1;
			}
			else
			    temp[i] = userString[i + k];
		}
		temp[size] = '\0';
		delete[]userString;
		userString = temp;
	}
	return;
}

void ChangeDots(char*& userString, int size)
{
	for (int i = 0; i < size -1; i++) {
		if (userString[i] == '.')
			userString[i] = '!';
	}
	userString[size - 1] = '\0';
}

int CountSymbols(char* userString, char symbol)
{
	int count = 0;
	for (int i = 0; userString[i] != '\0'; i++) {
		if (userString[i] == symbol)
			count++;
	}
	if (!count){
		cout << "There no such symbols in the text!";
		return 0;
	}
	else
	    return count;
}

void CountAllSymbols(char* userString, int& symbols, int& numbers, int& letters)
{
	for (int i = 0; userString[i] != '\0'; i++) {
		if (userString[i] > 'A' && userString[i] < 'z' || userString[i]>'a' && userString[i] < 'z')
			letters++;
		else if (userString[i] >= '0' && userString[i] < '9')
			numbers++;
		else
			symbols++;
	}
}
