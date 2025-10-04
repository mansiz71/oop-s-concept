// write thr program to print uppercase and lowercase letter usin ifelse statement
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"enter thr letter:";
    cin>>ch;
    if(ch>='a'&&ch<='z')
    {
        cout<<"lowecase";
    }else{
        cout<<"uppercase";
    }
}