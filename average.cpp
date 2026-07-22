#include<iostream>
using namespace std;

double calculateAverage(int marks[], int N){
	double sum;
	for(int i= 0; i<N; i++){
		sum+=marks[i];
	}
	return sum/N;
}

int main(){
	int N;
	cout<<"Enter the number of Student: ";
	cin>>N;
	int marks[N];
	cout<<"Enter the Marks of "<<N<<" students: "<<endl;
	for(int i=0;i<N;i++){
		cin>>marks[i];
	}
	int average=calculateAverage(marks, N);
	
	cout<<"Average: "<<average;
	
	return 0;
	}
