#include <iostream>
using namespace std;

int main()
{
    int i, j, space;

    // Pattern (i)
    cout << "Pattern (i):\n";
    for (i = 5; i >= 1; i--)
    {
        for (j = 1; j <= i; j++)
            cout << "* ";
        cout << endl;
    }

    // Pattern (ii)
    cout << "\nPattern (ii):\n";
    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
            cout << i << " ";
        cout << endl;
    }

    // Pattern (iii)
    cout << "\nPattern (iii):\n";
    for (i = 1; i <= 5; i++)
    {
        for (space = 1; space <= 5 - i; space++)
            cout << "  ";
        for (j = 1; j <= i; j++)
            cout << j << " ";
        cout << endl;
    }

    // Pattern (iv)
    cout << "\nPattern (iv):\n";
    for (i = 1; i <= 5; i++)
    {
        for (j = 0; j < i; j++)
            cout << char('A' + j) << " ";
        cout << endl;
    }

    // Pattern (v)
    cout << "\nPattern (v):" << endl;
    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= 5 - i; j++)
            cout << "  ";
        for (j = 1; j <= 2 * i - 1; j++)
            cout << "* ";
        cout << endl;
    }

    // Pattern (vi)
    cout << "\nPattern (vi):" << endl;
    for (i = 5; i >= 1; i--)
    {
        for (j = 1; j <= 5 - i; j++)
            cout << "  ";
        for (j = 1; j <= 2 * i - 1; j++)
            cout << "* ";
        cout << endl;
    }

    // Pattern (vii)
    cout << "\nPattern (vii):" << endl;
    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= 5 - i; j++)
            cout << "  ";
        for (j = 1; j <= i; j++)
            cout << j << " ";
        for (j = i - 1; j >= 1; j--)
            cout << j << " ";
        cout << endl;
    }

    // Pattern (viii)
    cout << "\nPattern (viii):" << endl;
    for (i = 4; i >= 0; i--)
    {
        for (j = 1; j <= 4 - i; j++)
            cout << "  ";
        for (j = 0; j <= i; j++)
            cout << char('A' + j) << " ";
        cout << endl;
    }

    return 0;
}