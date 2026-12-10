#include<iostream>
using namespace std;
    void Sumdigits(int n){
        int sum=0;
        while(n>0){
            sum+=n%10;
            n/=10;
        }
        cout<<"Sum of digits: "<<sum<<endl;
    }
    int main(){
        Sumdigits(123);
        return 0;
    }