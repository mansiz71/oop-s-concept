//write program to find the sum of even numbers using if else statement
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the numbers:";
    cin>>n;
    if(n%2==0){
        cout<<"even"<<endl;
    }else{
        cout<<"odd"<<endl;
    }
    return 0;
}