#include<iostream>
using namespace std;
double calculateVoltage(int current, int resistance){
	return current*resistance;
}
int main(){
	int current, resistance;
	cout<<"Enter the current: ";
	cin>>current;
	cout<<"Enter the Resistance: ";
	cin>>resistance;
	int voltage=calculateVoltage(current, resistance);
	
	cout<<"Total Voltage: "<<voltage;
	return 0;
}
