// This program calculates the user's pay
#include <iostream>
using namespace std;

int main() {
	// Declare variables
	double hoursWorked;
	double hourlyRate;
	double grossPay;
	// Get user input
	cout << "Enter hours worked: ";
	cin >> hoursWorked;
	cout << "Enter hourly pay rate: ";
	cin >> hourlyRate;
	// Calculate gross pay
	grossPay = hoursWorked * hourlyRate;
	// Display the result
	cout << "Gross Pay: $" << grossPay << endl;
	return 0;
}