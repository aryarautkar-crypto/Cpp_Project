#include <iostream>
#include <cmath>
using namespace std;
int main()
{
float u, a, t, V;
float S, b, c, T;
cout << "Enter u, a and t for V: ";
cin >> u >> a >> t;
V = u + a * t;
cout << "V = " << V << endl;
cout << "Enter u, t and a for S: ";
cin >> u >> t >> a;
S = u * t + 0.5 * a;
cout << "S = " << S << endl;
cout << "Enter a, b and c for T: ";
cin >> a >> b >> c;
T = 2 * a + sqrt(b) + 9 * c;
cout << "T = " << T << endl;
return 0;
}
