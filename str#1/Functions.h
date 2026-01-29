#pragma once
char* RemoveElNumber(char* userString, int index);

char* RemoveSymbol(char* userString, char symbol);

void AddSymbol(char*& userString, int size, char symbol, int index);

void ChangeDots(char*& userString, int size);

int CountSymbols(char* userString, char symbol);

void CountAllSymbols(char* userString, int& symbols, int& numbers, int& letters);