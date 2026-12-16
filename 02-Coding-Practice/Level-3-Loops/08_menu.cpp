#include <iostream>
using namespace std;
int main(){
    int choice;

    do{
        cout<<"01. Say Hello"<<endl;
        cout<<"02. Show a message"<<endl;
        cout<<"03. Exit"<<endl;

        cout<<"Enter the choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                cout<<"Hello!"<<endl;
                break;

            case 2:
                cout<<"Keep learning C++!"<<endl;
                break;

            case 3:
                cout<<"Goodbye!"<<endl;
                break;
            
            default:
                cout<<"Invalid choice!"<<endl;

            
        }
    }
    
    while(choice!=3);
    return 0;
        

    


}