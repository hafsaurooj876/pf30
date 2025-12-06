#include <iostream>
#include <cmath>  // for sqrt() function
using namespace std;

int main() {
    double a, b, c, s, area;
    cout << "Enter the three sides of the triangle: ";
    cin >> a >> b >> c;

    // Calculate semi-perimeter
    s = (a + b + c) / 2.0;

    // Calculate area using Heron's formula
    area = sqrt(s * (s - a) * (s - b) * (s - c));

    cout << "\n--- Triangle Area Calculation ---" << endl;
    cout << "Side a = " << a << endl;
    cout << "Side b = " << b << endl;
    cout << "Side c = " << c << endl;
    cout << "Semi-perimeter (s) = " << s << endl;
    cout << "Area of Triangle = " << area << endl;

    return 0;
}
