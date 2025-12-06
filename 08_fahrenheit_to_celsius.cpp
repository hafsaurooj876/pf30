#include <iostream>
using namespace std;

int main() {
    float fahrenheit, celsius;
    cout << "Enter temperature in Fahrenheit: ";
    cin >> fahrenheit;

    celsius = (5.0f / 9.0f) * (fahrenheit - 32.0f);
    cout << "Temperature in Celsius = " << celsius << "°C" << endl;
    return 0;
}
