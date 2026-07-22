#include<iostream>
using namespace std;
int main(){
	int max=0;
	int a[5][5];
	cout<<"Enter the values of array; "<<endl;
	for(int i=0;i<=4;i++){
		for(int j=0;j<=4;j++){
			cout<<"a["<<i<<"]["<<j<<"]: ";
			cin>>a[i][j];
		}
	}
	
	for(int i=0;i<=4;i++){
		for(int j=0;j<=4;j++){
			if(a[i][j]>max){
				max=a[i][j];
			}
		}
	}
	cout<<"The largest value int the array is: "<<max;
	return 0;
	
}
