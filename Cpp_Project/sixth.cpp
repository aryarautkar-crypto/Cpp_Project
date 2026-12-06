#include <iostream>
using namespace std;
int main()
{
int a = 5, b = 5, c = 5, d = 5;
cout << "Initial value: 5" << endl;
cout << "Prefix increment (++a): " << ++a << endl;
cout << "Postfix increment (b++): " << b++ << endl;
cout << "Value of b after postfix increment: " << b << endl;
cout << "Prefix decrement (--c): " << --c << endl;
cout << "Postfix decrement (d--): " << d-- << endl;
cout << "Value of d after postfix decrement: " << d << endl;
return 0;
}
