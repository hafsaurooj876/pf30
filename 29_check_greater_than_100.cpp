#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (n > 100) {
        cout << "The value of n is greater than 100." << endl;
    } else {
        cout << "The value of n is not greater than 100." << endl;
    }
    return 0;
}
