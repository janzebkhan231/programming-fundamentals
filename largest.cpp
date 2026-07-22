#include<iostream>
using namespace std;

int calculateLargest(int marks[], int N){
	int large=0;
	for (int i=0;i<N;i++){
		if (large<marks[i]){
			large=marks[i];
		}
	}
	return large;
}
int calculateSmallest(int marks[], int N){
	int small;
	for (int i=0;i<N;i++){
		if (small>marks[i]){
			small=marks[i];
		}
	}
	return small;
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
	int largest=calculateLargest(marks, N);
	int smallest=calculateSmallest(marks, N);
	cout<<"Smallest Number: "<<smallest<<endl;
	cout<<"Largest Number: "<<largest<<endl;
	return 0;
}
