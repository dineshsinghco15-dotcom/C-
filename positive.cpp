#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number:"<<endl;
    cin>>n;
    if(n>0)
    {
        cout<<"The given number is positive";
    }
    else if(n==0)
    {
        cout<<"The given number is zero";
    }
    else{
        cout<<"The given number is negative";
    }
    return 0;
}