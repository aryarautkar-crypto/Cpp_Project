#include <iostream>
using namespace std;
int main()
{
int primeCount = 0, compositeCount = 0;
for (int n = 2; n <= 100; n++)
{
bool prime = true;
for (int i = 2; i * i <= n; i++)
{
if (n % i == 0)
{
prime = false;
break;
}
}
if (prime)
primeCount++;
else
compositeCount++;
}
cout << "Count of prime numbers = " << primeCount << endl;
cout << "Count of composite numbers = " << compositeCount;
return 0;
}
