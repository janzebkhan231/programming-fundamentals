#include<iostream>
using namespace std;

double celsiusToFahrenheit(double temp){
	double fahren;
	fahren=(temp * 9/5) + 32;
	return fahren;
}
int main(){
	double temp;
	cout<<"Enter the temperature: ";
	cin>>temp;
	
	double fahrenheit=celsiusToFahrenheit(temp);
	
	cout<<"Temperature in fahrenheit is: "<<fahrenheit;
}
