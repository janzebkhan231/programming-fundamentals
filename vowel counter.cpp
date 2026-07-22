#include<iostream>
using namespace std;
int vowelcount(char word[]){
	int count=0;
	for(int i=0; word[i]!=0; i++){
		if(word[i]=='a'||word[i]=='A'||word[i]=='e'||word[i]=='E'||word[i]=='i'||word[i]=='I'||word[i]=='o'||word[i]=='O'||word[i]=='u'||word[i]=='u'){
			count++;
		}
	}
	return count;
}
int main(){
	char word[50];
	
	cin>>word;
	int count=vowelcount(word);
	cout<<"Total Vowel: "<<count;
}
