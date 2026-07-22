#include<iostream>
using namespace std;

string username, email, city, customerType, paymentMethod;
string products[8]={"T-Shirt","Jeans","Shoes","Watch","Handbag","Headphones","Mobile Cover","Perfume"};
int prices[8]={1200,3500,5000,2500,4200,3000,700,2800};
int cart[8]={0};
double productTotal;
void userRegister(){
	int choice, choice2;
	cout<<"========== Registration =========="<<endl;
	cout<<"Username: ";
	getline(cin,username);
	cout<<"Email: ";
	cin>>email;
	cout<<"City: ";
	cin.ignore();
	getline(cin,city);
	do{
	cout<<"Customer Type: "<<endl;
	cout<<"1. New Customer"<<endl;
	cout<<"2. Returning Customer"<<endl;
	cout<<"\nChoose one of them (1or2): ";
	cin>>choice;
	if(choice==1){
		customerType="New Customer";
	}
	else if(choice==2){
		customerType="Returning Customer";
	}
	else{
	cout<<"\nInvalid Choice";
	}
	}while(choice!=1&&choice!=2);
	do{
	cout<<"Payment Method: "<<endl;
	cout<<"1. Debit/Credit Card"<<endl;
	cout<<"2. Cash on Delivery"<<endl;
	cout<<"\nChoose one of them (1or2): ";
	cin>>choice2;
	if(choice2==1){
		paymentMethod="Debit/Credit Card";
	}
	else if(choice2==2){
		paymentMethod="Cash on Delivery";
	}
	else{
	cout<<"\nInvalid Choice";
	}
	}while(choice2!=1&&choice2!=2);
}

void DisplayProducts(){
	cout<<"\n==================================="<<endl;
	cout<<"Products List: "<<endl;
	for(int i=0;i<=7;i++){
		cout<<i+1<<"\t"<<products[i]<<"\t\t"<<prices[i]<<endl;
	}
	cout<<"\n==================================="<<endl;
}

void addProductsToCart(){
	DisplayProducts();
	int productNo, more, quantity;
	do{
		cout<<"\n\n Select Product (1 to 8):";
		cin>>productNo;
		cout<<"Enter Quantity: ";
		cin>>quantity;
		cart[productNo-1]+=quantity;
		cout<<"Product Added Successfully."<<endl;
		cout<<"Do you want to add more Products (1= Yes , 0= No) : ";
		cin>>more;
	}while(more==1);
	cout<<"\nItems added Successfully";
	cout<<"\n===================================\n"<<endl;
}

void calculateProductTotal(){
	productTotal = 0;

	for(int i = 0; i < 8; i++){
		productTotal += cart[i] * prices[i];
	}
}

double calculateGST(){
	double gst;
	gst=productTotal*0.17;
	return gst;
}

int calculateDeliveryCharges(){
	int deliveryCharges;
	if(city=="Lahore"||city=="lahore"||city=="Karachi"||city=="karachi"||city=="Islamabad"||city=="islamabad"){
		deliveryCharges=250;
	}
	else
	deliveryCharges=500;
	
	return deliveryCharges;
}

double calculateCustomerDiscount(){
	double customerDiscount;
	if (customerType=="New Customer"){
		customerDiscount=productTotal*0.05;
	}
	else 
		customerDiscount=productTotal*0.1;
		return customerDiscount;
}
double calculateOrderValueDiscount(){
	double orderValueDiscount;
	if(productTotal>=5000&&productTotal<=10000){
		orderValueDiscount=productTotal*0.05;
	}
	else if(productTotal>10000){
		orderValueDiscount=productTotal*0.12;
	}
	else
		orderValueDiscount=0;
	return orderValueDiscount;
}
double calculatePaymentCharges(){
	double paymentCharges;
	if(paymentMethod=="Debit/Credit Card"){
		paymentCharges=productTotal*0.025;
	}
	else
		paymentCharges=0;
		return paymentCharges;
} 
 
void displayCheckoutBill(){
	calculateProductTotal();
	double finalAmount;
	double gst=calculateGST();
	int deliveryCharges=calculateDeliveryCharges();
	double customerDiscount=calculateCustomerDiscount();
	double orderDiscount=calculateOrderValueDiscount();
	double paymentCharges=calculatePaymentCharges();
	finalAmount=productTotal+gst+deliveryCharges-customerDiscount-orderDiscount+paymentCharges;
	cout<<"========== ONLINE SHOPPING BILL =========="<<endl;
	cout<<"User Name: "<<username<<endl;
	cout<<"City: "<<city<<endl;
	cout<<"Customer Type: "<<customerType<<endl<<endl;

	cout<<"Product Total: Rs. "<<productTotal<<endl;
	cout<<"GST: Rs. "<<gst<<endl;
	cout<<"Delivery Charges: Rs. "<<deliveryCharges<<endl;
	cout<<"Customer Discount: Rs. "<<customerDiscount<<endl;
	cout<<"Order Discount: Rs. "<<orderDiscount<<endl;
	cout<<"Payment Charges: Rs. "<<paymentCharges<<endl<<endl;

	cout<<"------------------------------------------"<<endl;
	cout<<"Final Payable Amount: Rs. "<<finalAmount<<endl;
	cout<<"Thank You for Shopping :)"<<endl;
	cout<<"=========================================="<<endl;

	
}
void userDetails(){
	cout<< "\n========== USER DETAILS ==========\n";

    cout<<"Name: "<<username<<endl;
    cout<<"Email: "<<email<<endl;
    cout<<"City: "<<city<<endl;
    cout<<"Customer Type: "<<customerType<<endl;
}





int main(){
	userRegister();
	int choice;
	do{
	cout<<"\n==========Main Menu=========="<<endl;
    cout<<"1.	View Products"<<endl;
    cout<<"2.	Add Product to Cart "<<endl;
	cout<<"3.	Calculate Checkout Bill"<<endl;
	cout<<"4.	View User Details "<<endl;
	cout<<"5.	Exit "<<endl;
 	
 	cout<<"\n Enter Choice: ";
 	cin>>choice;
	if(choice==1){
		DisplayProducts();
	}
	else if(choice==2){
		addProductsToCart();
	}
	else if(choice==3){
		displayCheckoutBill();
	}
	else if(choice==4){
		userDetails();
	}
	else if(choice==5){
		cout<<"Program Exiting...";
	}
	else
	cout<<"\nInvalid Choice!"<<endl;
	}while(choice!=5);
}
