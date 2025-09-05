#include<iostream>
using namespace std;
int main()
{
	// define variable
	float meal;
	int total;

	cout << "Enter the cost of your meal: $";
	cin >> meal;


	// process phase
	total = meal + (meal * .15);
	cout << "Tip: 15%" << endl;
	cout << "Total meal cost: $" << total << endl;

	return 0;

}