#include <iostream>
using namespace std;

int main() {
    double num = 15.58971;
    int integralPart = static_cast<int>(num);
    double fractionalPart = num - integralPart;

    cout << "Given number: " << num << endl;
    cout << "Integral part: " << integralPart << endl;
    cout << "Fractional part: " << fractionalPart << endl;
    return 0;
}
