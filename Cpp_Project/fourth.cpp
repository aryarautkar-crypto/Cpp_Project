#include <iostream>
using namespace std;

int main()
{
    string name;
    int rollno;
    float m1, m2, m3, m4, m5;
    float total, percentage;

    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter Roll Number: ";
    cin >> rollno;

    cout << "Enter marks in 5 subjects: ";
    cin >> m1 >> m2 >> m3 >> m4 >> m5;

    total = m1 + m2 + m3 + m4 + m5;

    percentage = (total / 500) * 100;

    cout << "\n--- Student Details ---" << endl;
    cout << "Name: " << name << endl;
    cout << "Roll Number: " << rollno << endl;
    cout << "Percentage: " << percentage << "%" << endl;

    return 0;
}