#include <iostream>
using namespace std;

int main() {
    int rollNo;
    float pf, ic, cg, total, average;

    cout << "Enter Roll Number: ";
    cin >> rollNo;
    cout << "Enter marks in Programming Fundamentals (out of 100): ";
    cin >> pf;
    cout << "Enter marks in Introduction to Computing (out of 100): ";
    cin >> ic;
    cout << "Enter marks in Computer Graphics (out of 100): ";
    cin >> cg;

    total = pf + ic + cg;
    average = total / 3.0f;

    cout << "\n----- Student Result -----" << endl;
    cout << "Roll Number: " << rollNo << endl;
    cout << "Total Marks: " << total << " / 300" << endl;
    cout << "Average Marks: " << average << endl;

    return 0;
}
