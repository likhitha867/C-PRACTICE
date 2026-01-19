#include<iostream>
using namespace std;
int main(){
    int x,y;
    cout<<"enter the numbers:";
    cin>>x>>y;
    cout<<"addition:"<<x+y<<"\n";
    cout<<"subtraction:"<<x-y<<"\n";
    cout<<"multiplication:"<<x*y<<"\n";
    if(y!=0)
        cout<<"division:"<<x/y<<"\n";
    else{
        cout<<"division: cannot divide by zero"<<"\n";
    }
    cout<<"modulus:"<<x%y;
    return 0;
}