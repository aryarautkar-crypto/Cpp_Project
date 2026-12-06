#include <iostream>
using namespace std;
int main()
{
    float radius, height, volume;
    const float pi = 3.14;
    cout << "Enter radius: ";
    cin >> radius;
    cout << "Enter height: ";
    cin >> height;
    volume = pi * radius * radius * height;
    cout << "Volume of cylinder = " << volume;
    return 0;
}

