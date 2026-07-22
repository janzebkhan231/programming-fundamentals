#include<iostream>
using namespace std;

char swap(char arr[], int size){
	char temp;
	for(int i=0;i<size/2;i++){
		  temp= arr[i];
		  arr[i]=arr[size-1-i];
		  arr[size-1-i]=temp;
	}
	for(int i=0;i<size;i++){
		cout<<arr[i];
	}
}
int main(){
	int size;
	cout<<"Enter size: ";
	cin>>size;
	
	char word[size];
	cout<<"Enter word: ";
	cin>>word;
	
	swap(word,size);
}
