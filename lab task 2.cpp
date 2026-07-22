#include<iostream>
using namespace std;
int main(){
	int matrix[3][3];
	int transpose[3][3];
	cout<<"Enter the values of array: "<<endl;
	for(int i=0;i<=2;i++){
		for(int j=0;j<=2;j++){
			cout<<"Matrix["<<i<<"]["<<j<<"]: ";
			cin>>matrix[i][j];
		}
	}
	for(int i=0;i<=2;i++){
		for(int j=0;j<=2;j++){
			transpose[j][i]=matrix[i][j];
		}
	}
	
	cout<<"\nTranspose of matrix is: "<<endl;
	for(int i=0;i<=2;i++){
		for(int j=0;j<=2;j++){
			cout<<transpose[i][j]<<"   ";
		}
		cout<<endl;
	}
	return 0;
}
