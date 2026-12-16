#include <iostream>
using namespace std;
int main(){
    int num,i,r;

    cout<<"Enter the number: ";
    cin>>num;
    i=1;

    while(i<=10){
        r=num*i;
        cout<<num<<" * "<<i<<" = "<<r<<endl;
        i++;
    }
    return 0;
}