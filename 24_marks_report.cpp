#include <iostream>
using namespace std;

int main() {
    float sub1, sub2, sub3, sub4, sub5, total, average;
    cout << "Enter marks of five subjects (out of 100): " << endl;
    cin >> sub1 >> sub2 >> sub3 >> sub4 >> sub5;

    total = sub1 + sub2 + sub3 + sub4 + sub5;
    average = total / 5.0f;

    cout << "\n--- Student Marks Report ---" << endl;
    cout << "Subject 1: " << sub1 << endl;
    cout << "Subject 2: " << sub2 << endl;
    cout << "Subject 3: " << sub3 << endl;
    cout << "Subject 4: " << sub4 << endl;
    cout << "Subject 5: " << sub5 << endl;

    cout << "\nTotal Marks = " << total << " / 500" << endl;
    cout << "Average Marks = " << average << endl;
    if (average >= 50.0f)
        cout << "Result: Pass" << endl;
    else
        cout << "Result: Fail" << endl;
    return 0;
}
