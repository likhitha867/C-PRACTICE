int calculateSum(int n){
    for(int i=0;i<n;i++){
        return n*(n+1)/2;
    }
    return 0;
}
#include<iostream>
using namespace std;
int main(){
    int number;
    cout<<"Enter a positive integer: ";
    cin>>number;
    int sum=calculateSum(number);
    cout<<"Sum of first "<<number<<" natural numbers is: "<<sum<<endl;
    return 0;
}