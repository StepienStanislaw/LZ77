#pragma once
#include <vector>
#include<fstream>
#include "Token.h"
#include "FileHandler.h"
#include "FileHandler.cpp"
using namespace std;

class Compressor
{
	int maxWindowSize;
	int maxMatchLength;
public :
	Compressor() : maxWindowSize(10), maxMatchLength(32) {};

	vector<Token> tokens()
	{

	}
};