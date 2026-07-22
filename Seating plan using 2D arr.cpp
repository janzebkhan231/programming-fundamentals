#include<iostream>
using namespace std;

int main(){
	int R,C;
	cout<<"Enter the number of rows: ";
	cin>>R;
	cout<<"Enter the number of column: ";
	cin>>C;
	int arr[R][C];
	cout<<"Enter the roll numbers: "<<endl;
	for(int i=0; i<R; i++){
		for (int j=0; j<C; j++){
			cin>>arr[i][j];
		}
	}
	
	cout<<"Seating plan: "<<endl;
	for(int i=0; i<R; i++){
		for (int j=0; j<C; j++){
			cout<<"    "<<arr[i][j]<<"    ";
		}
		cout<<endl;
	}
	
	return 0;
}
