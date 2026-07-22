#include<iostream>
using namespace std;

int calculate2low(int scores[], int N){
	int temp;
	for(int i=0;i<N;i++){
		for(int j=0;j<N-1;j++){
			if(scores[j]>scores[j+1]){
				temp=scores[j];
				scores[j]=scores[j+1];
				scores[j+1]=temp;
			}
		}
	}
	return scores[1];
}
int  calculate2high(int scores[], int N){
	return scores[N-2];
}

int main(){
	int N;
	
	cin>>N;
	int scores[N];
	for(int i=0;i<N;i++){
		cin>>scores[i];
	}
	int low=calculate2low(scores, N);
	int high=calculate2high(scores, N);
	cout<<"the 2nd lowest: "<<low<<" and 2nd highest scores: "<<high;
}
