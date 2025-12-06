#include <iostream>
#include <string>
using namespace std;

int main() {
    string name, gender;
    int age;
    float height;

    cout << "Enter student's name: ";
    getline(cin, name); // To take full name input
    cout << "Enter student's age: ";
    cin >> age;
    cout << "Enter student's height (in feet): ";
    cin >> height;
    cout.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter student's gender: ";
    getline(cin, gender);

    cout << "\n--- Student Information ---" << endl;
    cout << "Name   : " << name << endl;
    cout << "Age    : " << age << " years" << endl;
    cout << "Height : " << height << " feet" << endl;
    cout << "Gender : " << gender << endl;
    return 0;
}
