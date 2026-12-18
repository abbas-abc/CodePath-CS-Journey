#include <iostream>
using namespace std;
int main(){
    int table,n;

    for (table=1;table<=5;table++){
        cout<<"Table of "<<table<<endl;

        for(n=1;n<=5;n++){
            cout<<table<< " x " <<n<< " = " <<table*n<<endl;
        }
    }return 0;
}