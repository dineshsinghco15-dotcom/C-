#include<iostream>
using namespace std;
    int equation(int a,int b){
        int s=a*a+2*a*b+b*b;
        cout<<"a^2 + 2ab + b^2 = "<<s<<endl;
        return s;
    }
    int main(){
        equation(4,5);
        return 0;
    }