#include<iostream>
using namespace std;

int sumofarr(int scores[], int N){
	int sum=0;
	for(int i=0;i<N;i++){
		sum+=scores[i];
	}
	return sum;
}

int main(){
	int N;
	cin>>N;
	
	int scores[N];
	for(int i=0;i<N;i++){
		cin>>scores[i];
	}
	
	int sum=sumofarr(scores, N);
	cout<<"The sum of test score is: "<<sum;
}
