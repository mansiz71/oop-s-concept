//write program to find the sum of numbers using for loop
#include<iostream>
using namespace std;
int main(){
    int n=50;
    int sum=0;
    for(int i=1;i<=n;i++){
    sum+=i;
    if(i==10){
        break;
    }
    
    }
     cout<<"sum"<<sum<<endl;
     return 0;
    }

