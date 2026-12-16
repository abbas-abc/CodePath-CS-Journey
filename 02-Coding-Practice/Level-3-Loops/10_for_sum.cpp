#include <iostream>
using namespace std;
int main(){
    int i,num,sum;
    sum=0;
    cout<<"Enter the number: ";
    cin>>num;

    for(i=1; i<=num; i++){
        sum+=i;
    }
    cout<<"Sum = "<<sum;
    return 0;
}