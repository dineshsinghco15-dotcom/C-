#include <iostream>
using namespace std;

int main()
{
    int a,b,c;
    int largest, second;
    bool found = false;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    largest = a;

    if(b > largest)
    {
        largest = b;
    }

    if(c > largest)
    {
        largest = c;
    }

    if(a < largest)
    {
        second = a;
        found = true;
    }

    if(b < largest && (!found || b > second))
    {
        second = b;
        found = true;
    }

    if(c < largest && (!found || c > second))
    {
        second = c;
        found = true;
    }

    if(found)
    {
        cout << "Second largest number = " << second;
    }
    else
    {
        cout << "No second distinct largest number";
    }

    return 0;
}