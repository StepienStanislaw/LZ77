#pragma once
#include<fstream>
using namespace std;

class Token
{
	int offset;
	int length;
	char nextChar;
public:
	Token() : offset(0), length(0), nextChar('\0') {}

	Token(int offset, int length, char nextChar) : offset(offset), length(length), nextChar(nextChar){};

	int getOffset() const { return offset; }
	int getLength() const { return length; }
	char getNextChar() const { return nextChar; }
};