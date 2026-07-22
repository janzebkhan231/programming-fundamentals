#include<iostream>
using namespace std;

double calculateStrikeRate(double run, double ball){
	return (run/ball)*100;
}
int main(){
	int run, ball;
	cout<<"Enter Runs: ";
	cin>>run;
	cout<<"Enter Balls: ";
	cin>>ball;
	
	double result=calculateStrikeRate(run,ball);
	
	cout<<"Strike Rate: "<<result;
	return 0;
}
