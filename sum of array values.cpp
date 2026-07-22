#include<iostream>
using namespace std;

int main(){
	int R,C;
	
	cout<<"Enter Row: ";
	cin>>R;
	cout<<"Enter Column: ";
	cin>>C;
	
	cout<<"Enter the values: "<<endl;
	int arr[R][C];
	for(int i=0;i<R;i++){
		for (int j=0;j<C;j++){
			cin>>arr[i][j];
		}
	}
	int sum=0;
	for(int i=0;i<R;i++){
		for (int j=0;j<C;j++){
			sum=sum+arr[i][j];
		}
	}
	cout<<"The sum of all values in the array is : "<<sum;
}
