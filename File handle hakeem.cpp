#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
	
	ofstream data("example.txt");
	data<<"Section 2A"<<endl;
	data<<"File handling in C++ is powerful";
	
	data.close();
	
	ifstream sara ("example.txt");
	string line;
	cout<<"reading from file"<<endl;
	while(getline(sara, line))
	{cout<<line<<endl;}
	sara.close();
	
	
	return 0;
}
	
	
	

