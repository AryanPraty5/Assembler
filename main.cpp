#include<iostream>
#include<fstream>
#include<string>

using namespace std;

int main()
{
	string Text;
	ifstream ReadFile("instructions.asm");
	ofstream WriteFile("out.txt");

	while(getline(ReadFile,Text)){
		WriteFile << Text << endl;
	}

	WriteFile.close();
	ReadFile.close();
	return 0;
}

