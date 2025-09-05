#include<iostream>
using namespace std;
int main ()
{
	//define variable
	int score1, score2;
	float total, per;
	const int totalPoints = 100;

	cout << "Enter your first score: ";
	cin >> score1;
	cout << "Enter your second score: ";
	cin >> score2;


	// process phase
	total = (score1 * .60) + (score2 * .40);
	per = total / totalPoints;

	cout << "Total: " << total << endl;
	cout << "Your final percentage is: " << per << "%" << endl;

	return 0;

}