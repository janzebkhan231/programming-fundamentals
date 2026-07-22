#include<iostream>
using namespace std;
int main(){
	int a[3][3];
	int b[3][3];
	int c[3][3];
	
	cout<<"The the values: "<<endl;
	cout<<"Enter the first array values: "<<endl;
	for(int i=0;i<=2;i++){
		for(int j=0;j<=2;j++){
			cout<<"a["<<i<<"]["<<j<<"]: ";
			cin>>a[i][j];
		}
	}
	cout<<"Enter the second1 array values: "<<endl;
	for(int i=0;i<=2;i++){
		for(int j=0;j<=2;j++){
			cout<<"b["<<i<<"]["<<j<<"]: ";
			cin>>b[i][j];
		}
	}
	for(int i=0;i<=2;i++){
		for(int j=0;j<=2;j++){
			c[i][j]=a[i][j]+b[i][j];
		}
	}
	cout<<"a+b= "<<endl;
	for(int i=0;i<=2;i++){
		for(int j=0;j<=2;j++){
			cout<<c[i][j]<<"   ";
		}
		cout<<endl;
	}
	return 0;
}
