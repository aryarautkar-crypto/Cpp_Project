#include <iostream>
using namespace std;
int main()
{
int i;
cout << "Using for loop: ";
for (i = 2; i <= 100; i += 2)
cout << i << " ";
cout << "\nUsing while loop: ";
i = 2;
while (i <= 100)
{
cout << i << " ";
i += 2;
}
cout << "\nUsing do-while loop: ";
i = 2;
do
{
cout << i << " ";
i += 2;
} while (i <= 100);
return 0;
}