#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n,count=0;
    cout<<"Enter your Number: ";
    cin>>n;
    bool isPrime=true;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            isPrime=false;
        }
    }
        if(isPrime){
            cout<<"Given number is prime number";
        }
        else{
            cout<<"Given number is not prime number";
        }
    }
