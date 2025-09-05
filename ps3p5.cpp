#include<iostream>
using namespace std;
int main()
{
	// define variable
	double rent_cost, bills_cost, total;
	double price_cost, unit_cost;
	double total2;


	cout << "Enter your monthly rent: $";
	cin >> rent_cost;
	cout << "Enter all other expenses: $";
	cin >> bills_cost;
	total = rent_cost + bills_cost;
	cout << "Total: $" << total << endl;
	cout << "Enter the price of the shirts: $";
	cin >> price_cost;
	cout << "Enter the cost of the unit: $";
	cin >> unit_cost;


	//process phase
	total2 = total / (price_cost - unit_cost);
	cout << "Sell " << total2 << " shirts to cover expenses";

	return 0;

}