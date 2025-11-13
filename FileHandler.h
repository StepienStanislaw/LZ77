#pragma once
#include<fstream>
using namespace std;

class FileHandler
{
	string FileName;
	string content;

public:
	FileHandler(const string& FileNamePrzekaz) : FileName(FileNamePrzekaz), content("") {}
	
	string getFileName() const { return FileName; }
	string getContent() const { return content; }

	void FileReader();


};