#include<iostream>
using namespace std;
int countWords(char word[]){
	int count=0;
	while(word[count]!=0){
		count++;
	}
	return count;
}
int main(){
	char word[100];
	cout<<"Enter the word: ";
	cin>>word;
	
	int count=countWords(word);
	
	cout<<"Length of word is: "<<count;
	
}
