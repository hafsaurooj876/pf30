#include <iostream>
using namespace std;

int main() {
    const float PI = 3.14159f;  // Constant value of π

    float radius, height, volume;
    cout << "Enter radius of the cylinder: ";
    cin >> radius;
    cout << "Enter height of the cylinder: ";
    cin >> height;

    volume = PI * radius * radius * height;
    cout << "Volume of the cylinder = " << volume << endl;
    return 0;
}
