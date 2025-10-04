//write program to find the sum of odd numbers using while loop
#include<iostream>
using namespace std;
int main(){
    int n, i=1 ,sum=0;
    cout<<"enter the limit:";
    cin>>n;
    while(i<=n){
        if(i%2!=0){
        //cout<<i<<" ";
        sum+=i;
        }  
       i++;
    }
         cout << "Sum of odd numbers up to " << n << " is: " << sum << endl;

        return 0;

}