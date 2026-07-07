#include<iostream>
#include<fstream>
#include<string>

using namespace std;

int main()
{
	string Text;
	string i_instructions[14];
	string o_instructions[14];

	ifstream ReadFile("i_instructions.asm");
	ofstream WriteFile("o_instructions.txt");

	int i = 0;

	while(getline(ReadFile,Text)){
		i_instructions[i] = Text;
		i++;
	}

	for(i = 0; i < 14; i++){
	
		int pos = i_instructions[i].find(" ");

		string i_operation;
		string i_address;
		string o_operation;
		string o_address = "";

		i_operation = i_instructions[i].substr(0,pos);
		i_address = i_instructions[i].substr(pos+1);
			
			
			if(i_operation == "LOADA")
				o_operation = "000";
			else if(i_operation == "STORE")
				o_operation = "001";
			else if(i_operation == "ADD")
				o_operation = "010";
			else if(i_operation == "SUB")
				o_operation = "011";
			else if(i_operation == "LOADB")
			        o_operation = "100";
			else if(i_operation == "JUMP") 
				o_operation = "101";
			else if(i_operation == "OUT")
				o_operation = "110";
			else if(i_operation == "HALT")
				o_operation = "111";
			else
			      	o_operation = "111";

		int buff[4];
		int addr_val = stoi(i_address);

		for(int j = 3; j>=0; j--){
			buff[j] = ((addr_val >> j) & 1);
		}

		for(int k =3; k >=0; k--){
			o_address += to_string(buff[k]);
		}


		o_instructions[i] = "0" + o_operation + o_address;
	}
	
		for(int a = 0; a <=13 ; a++){
			WriteFile << o_instructions[a] << endl;
		}

	WriteFile.close();	
	ReadFile.close();
	return 0;
}

