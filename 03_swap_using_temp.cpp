#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int b = 20;
    int temp;

    cout << "Before Interchange:" << endl;
    cout << "a = " << a << "  b = " << b << endl;

    // Interchange values using a temporary variable
    temp = a;
    a = b;
    b = temp;

    cout << "\nAfter Interchange:" << endl;
    cout << "a = " << a << "  b = " << b << endl;
    return 0;
}
