#include <iostream>
#include "FileHandler.h"
#include<fstream>
#include <vector>
using namespace std;

void FileHandler::FileReader()
{
	ifstream odczyt(FileName);

	if (odczyt.is_open())
	{

		char znak;
		while (odczyt.get(znak))
		{
			content+= znak;
		}
		cout << content;
		
	}
	else
		cout << "Nie udalo sie otworzyc pliku";
}