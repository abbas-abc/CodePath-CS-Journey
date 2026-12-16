#include <iostream>
using namespace std;
int main(){
    int num;

    

    do
    {
        cout<<"Enter the positive number: ";
        cin>>num;
        

    }
    while(num<=0);

    cout<<"Accepted: "<<num;

    return 0;
}