// LZ77.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include<iostream>
#include<fstream>
#include "FileHandler.h"
using namespace std;

int main()
{
	FileHandler FileNamePrzekaz("plik.txt");
	FileNamePrzekaz.FileReader();
	
}