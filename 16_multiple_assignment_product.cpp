#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    // Assign value 3 to all three variables using multiple assignment
    a = b = c = 3;

    // Calculate product
    int product = a * b * c;

    // Display result
    cout << "Values of a, b, c: " << a << ", " << b << ", " << c << endl;
    cout << "Product of a, b, and c: " << product << endl;
    return 0;
}
