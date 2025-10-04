//write program to find the sum of even numbers using for loop
#include<iostream>
using namespace std;

int main(){
    int n=50;
    int evensum=0;
    for(int i=1;i<=n;i++){
    if(i%2==0){
        evensum+=i;
       
    }
    }
     cout<<"evensum"<<evensum<<endl;
     return 0;
    }

