#include <iostream>
using namespace std;

int main() {
    float radius, area, circumference;
    const float PI = 3.14159f;

    cout << "Enter the radius of the circle: ";
    cin >> radius;

    area = PI * radius * radius;
    circumference = 2 * PI * radius;

    cout << "\n--- Circle Measurements ---" << endl;
    cout << "Radius         : " << radius << endl;
    cout << "Area           : " << area << endl;
    cout << "Circumference  : " << circumference << endl;
    return 0;
}
