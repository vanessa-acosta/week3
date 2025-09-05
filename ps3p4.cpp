#include<iostream>
using namespace std;
int main()
{
	// define variable
	float price1, price2;

	cout << "Enter the price of your item: $";
	cin >> price1;

	//process phase
	price2 = price1 - (price1 * .20);
	cout << "Discount: 20%" << endl;
	cout << "Final price: $" << price2 << endl;

	return 0;

}