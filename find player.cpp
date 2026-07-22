#include<iostream>
using namespace std;

bool findPlayer(string name, string player[]){
	for(int i=0; i<11;i++){
		if(player[i]==name){
			return true;
		}
	} 
		return false;
}
int main(){
	string players[11]={
	"Babar Azam",
	"Fakhar Zaman",
	"Saim Ayub",
	"Rizwan",
	"Shadab khan",
	"Muhammad Nawaz",
	"Shan Masood",
	"Naseem Shah",
	"Haris Rauf",
	"Faheem Ashraf",
	"Sarfraz Ahmad"
	};
	bool found;
	string name;
	cout<<"Enter the player name you want to find: ";
	getline(cin,name);
	
	found=findPlayer(name, players);
	if (found){
		cout<<"The player is in the team.";
	}
	else
	cout<<"Player not found";
}
