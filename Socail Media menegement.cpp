#include<iostream>

using namespace std;
string plateforms[3]={"Facebook", "Instagram", "LinkedIn"};
double plateformCharges[3]={12000, 15000, 20000};
string clientName, Business, businessType;
int duration;
string Platform;
int baseCharges;
int totalBill;
int postCost=1000, reelCost=2500, carouselCost=1800;
int adBudget, designCharges, extradurationcharges;
double handlingFee, GST, serviceCost,discount;

int registerClient(){
	int choice;
	cout<<"Enter Name: ";
	cin.ignore();
	getline(cin, clientName);
	cout<<"Business Name: ";
	getline(cin, Business);
	cout<<"Business Type: \n1. Small business\n2. Medium business\n3. Corporate business"<<endl;
	cout<<"Choice: ";
	cin>>choice;
	if (choice==1){
		businessType="Small Business";
	}
	else if(choice==2){
		businessType="Medium business";
	}
	else if(choice==3){
		businessType="Corporate Business";
	}
	else
	cout<<"Invalid Input Program terminate";
	
	cout<<"Enter Dubration(Days): ";
	cin>>duration;
	cout<<"Client Register Successfully\n\n";
}
int extraDuration(){
	if (duration>30){
		int extraDays;
		extraDays=duration-30;
		extradurationcharges=extraDays*500;
		return extradurationcharges;
	}
	else 
	return 0;
}
int selectPlatform(){
	cout<<"==========Platforms=========="<<endl;
	cout<<"No.     Platform       Base Management Charges"<<endl;
	cout<<"1.	"<<plateforms[0]<<"\t"<<plateformCharges[0]<<endl;
	cout<<"2.	"<<plateforms[1]<<"\t"<<plateformCharges[1]<<endl;
	cout<<"3.	"<<plateforms[2]<<"\t"<<plateformCharges[2]<<endl;
	cout<<"Chose one of them(1-3): ";
	int select;
	cin>>select;
    if(select==1){
    	Platform=plateforms[0];
        baseCharges=plateformCharges[0];
	}
	else if(select==1){
		Platform=plateforms[1];
        baseCharges=plateformCharges[1];
	}
	else if(select==1){
		Platform=plateforms[2];
        baseCharges=plateformCharges[2];
	}
	else 
	cout<<"Invalid Input Program Terminate";
	
	cout<<"Platform Select Successfully\n\n";
}
void calculateCost(){
	int post=0, reel=0, carousel=0;
	cout<<"Number of static post: ";
	cin>>post;
	cout<<"Number of reel/videos: ";
	cin>>reel;
	cout<<"Number of Carousel Post: ";
	cin>>carousel;
	cout<<"Enter ad budget: ";
	cin>>adBudget;
	designCharges=(post*postCost)+(reel*reelCost)+(carousel*carouselCost);
	

}
int adHandlingFee(){
	if(adBudget<50000){
		handlingFee=(adBudget*5)/100;
	}
	else if(adBudget>=50000&&adBudget<=100000){
		handlingFee=(adBudget*8)/100;
	}
	else if(adBudget>100000){
		handlingFee=(adBudget*10)/100;
	}
	else
	handlingFee=0;
}
int totalServiceCost(){
	serviceCost=baseCharges+designCharges+handlingFee+extradurationcharges;
} 
int gst(){
	GST=(serviceCost*16)/100;
}
int calculatediscount(){
	if(businessType=="Small Business"){
		discount=(serviceCost*5)/100;
	}
	else if(businessType=="Medium business"){
		discount=(serviceCost*8)/100;
	}
	else{
		discount=(serviceCost*10)/100;
	}
}
void finalBill(){
	calculateCost();
	adHandlingFee();
	totalServiceCost();
	extraDuration();
	gst();
	calculatediscount();
	cout<<"========== SOCIAL MEDIA CAMPAIGN BILL ==========\n"<<endl;

	cout<<"Client Name: "<<clientName<<endl;
    cout<<"Business Name: "<<Business<<endl;
	cout<<"Business Type: "<<businessType<<endl;
	cout<<"Selected Platform: "<<Platform<<endl;
	cout<<"Campaign Duration: "<<duration<<" Days"<<endl;

	cout<<"Platform Management Charges: Rs. "<<baseCharges<<endl;
	cout<<"Post Design Cost: Rs. "<<designCharges<<endl;
	cout<<"Ad Budget: Rs. "<<adBudget<<endl;
	cout<<"Ad Handling Fee: Rs. "<<handlingFee<<endl;
	cout<<"Extra Duration Charges: Rs. "<<extradurationcharges<<endl;
	cout<<"GST: Rs. "<<GST<<endl;
	cout<<"Discount: Rs. "<<discount<<endl;
	totalBill=baseCharges+designCharges+adBudget+handlingFee+extradurationcharges+GST-discount;
	cout<<"------------------------------------------------"<<endl;
	cout<<"Final Campaign Cost: Rs. "<<totalBill<<endl;
	cout<<"================================================"<<endl;

}
int viewClient(){
	cout<<"Client Name: "<<clientName<<endl;
	cout<<"Business Name: "<<Business<<endl;
	cout<<"Business Type: "<<businessType<<endl;
	cout<<"Campaign Duration: "<<duration<<" Days"<<endl;
	cout<<"Selected Platform: "<<Platform<<endl;
}
void viewPlatform(){
	cout<<"==========Platforms=========="<<endl;
	cout<<"No.     Platform       Base Management Charges"<<endl;
	cout<<"1.	"<<plateforms[0]<<"\t"<<plateformCharges[0]<<endl;
	cout<<"2.	"<<plateforms[1]<<"\t"<<plateformCharges[1]<<endl;
	cout<<"3.	"<<plateforms[2]<<"\t"<<plateformCharges[2]<<endl;
}
int main()
{
	int choice;
registerClient();
do{
	cout<<"==========Main Menu=========="<<endl;
	cout<<"1. View Platforms"<<endl;
	cout<<"2. Select Campaign Platform"<<endl; 
	cout<<"3. Calculate Campaign Cost "<<endl;
	cout<<"4. View Client Details "<<endl;
	cout<<"5. Exit "<<endl;
	cout<<"Enter Choice: ";
	cin>>choice;
	if(choice==1){
		viewPlatform();
	}
	else if(choice==2){
		selectPlatform();
	}
	else if(choice==3){
		finalBill();
	}
	else if(choice==4){
		viewClient();
	}
}
while(choice!=5);
}
