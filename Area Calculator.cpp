#include<iostream>
using namespace std;
 
double calculateArea(double side){
	return side*side;
}

double calculateArea(double len, double width){
	return len*width;
}
int main(){
	double len, width, side;
	cout<<"Enter the side of square: ";
	cin>>side;
	cout<<"Enter length and width of rectangle: ";
	cin>>len>>width;
	double areaSquare=calculateArea(side);
	double areaRectangle=calculateArea(len,width);
	
	cout<<"Area of square: "<<areaSquare<<endl;
	cout<<"Area of rectangle: "<<areaRectangle;
}
