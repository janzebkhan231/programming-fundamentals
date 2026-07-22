#include<iostream>
using namespace std;

char sort(char word[]){
	char temp;
	for(int i=0;i<5;i++){
		for(int j=0;j<4;j++){
			if(word[j]>word[j+1]){
				temp=word[j];
				word[j]=word[j+1];
				word[j+1]=temp;
			}
		}
	}
	cout<<"Sorted Array: "<<endl;
	for(int i=0;i<5;i++){
		cout<<word[i];
	}
}

int main(){
	char word[5]={'a','w','a','i','s'};
	sort(word);
}
