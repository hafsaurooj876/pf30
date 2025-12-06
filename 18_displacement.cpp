#include <iostream>
using namespace std;

int main() {
    float v, t, a, s;
    cout << "Enter initial velocity (v): ";
    cin >> v;
    cout << "Enter time (t): ";
    cin >> t;
    cout << "Enter acceleration (a): ";
    cin >> a;

    s = (v * t) + (0.5f * a * t * t);
    cout << "\nDisplacement (s) = " << s << endl;
    return 0;
}
