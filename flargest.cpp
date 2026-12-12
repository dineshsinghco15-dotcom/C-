#include<iostream>
using namespace std;
    int largest(int a,int b,int c){
        if(a>b){
            return a;
        }
        else if(b>c && b>a){
            return b;
        }
        else{
            return c;
        }
    }
    int main(){
        int result = largest(4,5,6);
        cout<<"Largest number is: "<<result<<endl;
        return 0;
    }