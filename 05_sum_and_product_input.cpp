#include <iostream>
using namespace std;

int main() {
    int Number1, Number2, Sum, Product;

    cout << "Enter first Number: ";
    cin >> Number1;
    cout << "Enter Second Number: ";
    cin >> Number2;

    // Calculate Sum and Product
    Sum = Number1 + Number2;
    Product = Number1 * Number2;

    // Print Result
    cout << "\nSum = " << Sum << endl;
    cout << "Product = " << Product << endl;
    return 0;
}
