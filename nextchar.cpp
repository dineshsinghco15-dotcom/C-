#include<iostream>
using namespace std;
    char nextchar(char a){
        return a + 1;
    }
    int main(){
        char result = nextchar('A');
        cout<<"Next character is: "<<result<<endl;
        return 0;
    }