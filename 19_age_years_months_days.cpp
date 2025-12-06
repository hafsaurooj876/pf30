#include <iostream>
using namespace std;

int main() {
    int ageYears;
    int ageMonths, ageDays;
    cout << "Enter your age in years: ";
    cin >> ageYears;

    ageMonths = ageYears * 12;      // 1 year = 12 months
    ageDays = ageYears * 365;       // 1 year = 365 days

    cout << "Your age in years: " << ageYears << endl;
    cout << "Your age in months: " << ageMonths << endl;
    cout << "Your age in days: " << ageDays << endl;
    return 0;
}
