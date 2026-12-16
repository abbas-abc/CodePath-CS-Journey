#include <iostream>
using namespace std;
int main(){
    int i,num,fact;
    fact=1;
    cout<<"Enter the number: ";
    cin>>num;

    for(i=1; i<=num; i++){
        fact*=i;
    }
    cout<<"Factorial = "<<fact;
    return 0;
}