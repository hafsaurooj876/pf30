#include <iostream>
using namespace std;

int main() {
    int years;        // variable to store age in years
    int months;       // variable to store age in months

    // Input Age
    cout << "Enter your age in years: ";
    cin >> years;

    // Calculation
    months = years * 12;

    // Output
    cout << "Your age in months is: " << months << " months." << endl;
    return 0;
}
