#include <iostream>
#define PI 3.14159
using namespace std;

int main() {
    float radius, area;
    cout << "Enter radius of the circle: ";
    cin >> radius;

    area = PI * radius * radius;
    cout << "Area of the circle = " << area << endl;
    return 0;
}
