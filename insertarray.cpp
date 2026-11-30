#include<iostream>
using namespace std;
int main(){
    int a[5]={1,2,3};
    for(int i=4;i>=0;i--){
        a[i+1]=a[i];
    }
    for(int i=0;i<5;i++){
        cout<<" "<<a[i];
    }
    return 0;
}