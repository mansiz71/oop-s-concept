//write the program to print grade using if else statement
#include<iostream>
using namespace std;
int main(){
    int marks;
    cout<<"enter thr marks:";
    cin>>marks;
    if(marks>=80){
        cout<<"grade A"<<endl;

    }else if (marks>=70&&marks<=90){
        cout<<"grade B"<<endl;
    }
    else if( marks>=55&&marks<=70){
        cout<<"grade C"<<endl;

    }else
    {
        cout<<"fail"<<endl;
    }
    return 0;
    }