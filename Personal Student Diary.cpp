#include<iostream>
using namespace std;

string username, password;

string titles[20];
string contents[20];
int entry=0;

void userRegister(){
	cout<<"========== Register ==========\n"<<endl;
	cout<<"Username: ";
	//cin.ignore();
	getline(cin,username);
	cout<<"Password: ";
	getline(cin,password);
	cout<<"Register Successfull"<<endl;
}
bool userLogin(){
	string loginUsername, loginPassword;
	cout<<"\n========== Login ==========\n"<<endl;
	cout<<"Username: ";
	getline(cin,loginUsername);
	cout<<"Password: ";
	getline(cin,loginPassword);
	if(loginUsername==username&&loginPassword==password)
	{
		cout<<"\nLogin Successfull\n";
		return true;
	}
	else{
		cout<<"\nInvalid Username or Password\n";
		return false;
	}
}
void createNewEntry()
{
	string title, content;
	if (entry>20){
		cout<<"\nYou can store only 20 Diaries!"<<endl;
	}
	else{
	do{
	cout<<"\nTitle: ";
	getline(cin,title);
	if(title.empty()){
		cout<<"\nTitle connot be empty!\n";
	}
	}while(title.empty());
	do{
	cout<<"Content: ";
	getline(cin,content);
	if(content.empty()){
		cout<<"\nContent connot be empty!\n";
	}
	}
	while(content.empty());
	
	titles[entry]=title;
	contents[entry]=content;
	entry++;
	}
}
void viewEntries()
{
	cout<<"\n==========View Entries==========\n";
	for(int i=0; i<entry;i++ ){
		cout<<endl<<i+1<<". "<<titles[i]<<endl;
	}
	cout<<"Total Entries: "<<entry<<endl<<endl;
}
void readEntries()
{
	string title;
	cout<<"\n========== Read Entries ==========\n";
	for(int i=0; i<entry;i++ ){
		cout<<endl<<i+1<<". "<<titles[i]<<endl;
	}
	cout<<"Total Entries: "<<entry<<endl<<endl;
	cout<<"\nEnter the title that you want to see Entry: ";
	getline(cin,title);
	for(int i=0;i<entry; i++){
		if(title==titles[i]){
			cout<<"Title: "<<titles[i]<<endl;
			cout<<"Content: "<<contents[i]<<endl;
		}
	}
}
void editEntry()
{
	cout<<"\n==============================\n";
	cout<<"            Edit Entry         \n";
	cout<<"==============================\n";
	string title;
	for(int i=0; i<entry;i++ ){
		cout<<endl<<i+1<<". "<<titles[i]<<endl;
	}
	cout<<"Total Entries: "<<entry<<endl<<endl;
	cout<<"\nEnter the title that you want to edit Entry: ";
	getline(cin,title);
	for(int i=0;i<entry; i++){
		if(title==titles[i]){
			cout<<"New Title: ";
			getline(cin,titles[i]);
			cout<<"New Content: ";
			getline(cin,contents[i]);
		}
	}
	cout<<"\nEntry edit successfully!"<<endl;
}
void deleteEntry()
{
	string title;
	int index;
	cout<<"\n==============================\n";
	cout<<"            Delete Entry         \n";
	cout<<"==============================\n";
	for(int i=0; i<entry;i++ ){
		cout<<endl<<i+1<<". "<<titles[i]<<endl;
	}
	cout<<"Total Entries: "<<entry<<endl<<endl;
	cout<<"Enter the title of entry that you want delete: ";
	getline(cin,title);
	for(int i=0;i<entry;i++){
		if(title==titles[i]){
			index=i;
		}
	}
	for(int j=index;j<entry;j++){
		titles[j] = titles[j+1];
        contents[j] = contents[j+1];
	}
	entry--;
	cout<<"Entry deleted successfully!"<<endl;
}
void DeleteAllEntry()
{
	if(entry==0){
		cout<<"The Entries are already 0"<<endl;
	}
	else{
	entry=0;
	cout<<"All entries deleted successfully!"<<endl;
	}
	
}

int main(){
	userRegister();
	bool logedin=false;
	while (!logedin){
	logedin=userLogin();
	}
	int choice;
	do{
		cout<<"================================="<<endl;
		cout<<"              Menu               "<<endl;
		cout<<"================================="<<endl;
		cout<<"\n1. Create New Diary Entry"<<endl;
		cout<<"2. View All Entries"<<endl;
		cout<<"3. Read Full Entry"<<endl;
		cout<<"4. Edit an Entry"<<endl;
		cout<<"5. Delete One Entry"<<endl;
		cout<<"6. Delete All Entries"<<endl;
		cout<<"7. Exit"<<endl;
		cout<<"\nEnter Your Choice: ";
		cin>>choice; 
		cin.ignore();
		if(choice==1){
			createNewEntry();
		}
		else if(choice==2){
			viewEntries();
		}
		else if(choice==3){
			readEntries();
		}
		else if(choice==4){
			editEntry();
		}
		else if(choice==5){
			deleteEntry();
		}
		else if(choice==6){
			DeleteAllEntry();
		}
	}
	while(choice!=7);
}
