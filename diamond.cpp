#include <iostream>
using namespace std;

int main() {
    int n=4;
    //1st pymraid
    for(int i=1;i<=n;i++){
        for(int space=1;space<=n-i;space++){
            cout<<" ";
        }
        for(int star=1 ;star<=2*i-1;star++){
            cout<<"*";
        }
        cout<<endl;
    }
    //2nd pymraid
    for(int j=n;j>=1;j--){//j=n to j=1
        for(int space=1;space<=n-j;space++){
            cout<<" ";
        }
        for(int star=1;star<=2*j-1;star++){
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}
            