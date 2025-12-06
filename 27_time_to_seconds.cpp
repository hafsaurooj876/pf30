#include <iostream>
using namespace std;

int main() {
    int hours, minutes, seconds, totalSeconds;

    // Input time
    cout << "Enter hours: ";
    cin >> hours;
    cout << "Enter minutes: ";
    cin >> minutes;
    cout << "Enter seconds: ";
    cin >> seconds;

    // Convert to total seconds
    totalSeconds = (hours * 3600) + (minutes * 60) + seconds;

    // Output result
    cout << "Total time in seconds = " << totalSeconds << " seconds" << endl;
    return 0;
}
