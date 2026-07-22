#include<iostream>
using namespace std;

int main(){
	int size;
	cout<<"Enter the size of word: ";
	cin>>size;
	
	char arr[size];
	
	cout<<"Enter the word: ";
	cin>>arr;
	for(int i=0;i<size;i++){
		cout<<arr[i]<<endl;
	}
}
