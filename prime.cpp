//check if a number is prime or not
#include<iostream>
using namespace std;
int main()
{
    int  n;
    bool isPrime=true;
    cout<<"enter the number:";
    cin>>n;
    //for(int i=2;i<n-1;i++){
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            isPrime=false;
            break;
        }
    }
  if(isPrime==true)
  {
    cout<<"prime no\n";

  } else{"non prime no \n" ;
  }
}