#include<iostream>
using namespace std;
int main()
{
	// define variable
	float price, qty;
	int value;

	//process phase
	cout << "Enter stock price: ";
	cin >> price;
	cout << "Enter number of stock: ";
	cin >> qty;

	value = price * qty;
	cout << "Stock value: $" << value << endl;

	return 0;

}