/*
Name    : Aima Altaf
Roll No : 2026-SE-07
Lab_Task: T1- Shopping Bill with sale tax
Purpose : Print bill with subtotal,tax and total
*/
#include <iostream>
#include  <iomanip>
#include <string>
using namespace std;
int main()
{
	const double TAX_RATE= 0.18;
	string itemName;
	double unitPrice;
	int quantity;
	cout<< "Item name : ";
	getline (cin, itemName);
	cout<< "Unit price : ";
	cin>> unitPrice;
	cout<< "Quantity : ";
	cin>> quantity;
	double subtotal = unitPrice*quantity;
	double tax = subtotal*TAX_RATE;
	double total = subtotal+tax;
	cout<<fixed<<setprecision(2);
	cout<<"\n------------BILL------------\n";
	cout<<"Item\t\t: "<< itemName<<"\n";
	cout<<"Siubtotal\t: Rs. "<< subtotal<<"\n";
	cout<<"Tax (18%)\t: Rs. "<<tax<<"\n";
	cout<<"Total\t\t: Rs. "<< total<<"\n";
	cout<<"------------------------------\n";
	return 0;
	
	
}