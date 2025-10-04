//write program to find the sum of odd numbers using for loop
#include<iostream>
using namespace std;

int main(){
    int n=50;
    int oddsum=0;
    for(int i=1;i<=n;i++){
    if(i%2!=0){
        oddsum+=i;
       
    }
    }
     cout<<"oddsum"<<oddsum<<endl;
     return 0;
    }

