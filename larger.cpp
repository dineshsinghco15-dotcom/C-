#include<iostream>
using namespace std;
int main()
{
    int n,a,b;
    cout<<"Enter the two number: ";
    cin>>n;
    cin>>a;
    cin>>b;
    if(n>a && n>b)
    {
        cout<<"The larger number is: "<<n;
    }
    else if(a>n && a>b)
    {
        cout<<"The larger number is: "<<a;
    }
    else
    {
        cout<<"The larger number is: "<<b;
    }
    return 0;
}