#include <iostream>
using namespace std;

int main() {
    float rupees, dollars;
    const float RATE = 60.0f;    // 1 dollar = 60 rupees

    cout << "Enter amount in rupees: ";
    cin >> rupees;

    dollars = rupees / RATE;

    cout << "\n--- Currency Conversion ---" << endl;
    cout << "Amount in Rupees : " << rupees << endl;
    cout << "Amount in Dollars: $" << dollars << endl;
    return 0;
}
