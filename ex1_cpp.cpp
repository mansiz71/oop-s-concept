// Design a mini ATM interface that Simulates balance inquiry,Deposit and withdrawal using Encapsulation and basics c++ constructs
#include<iostream>
#include<string.h>
using namespace std;
//ATM class
class ATM{
    private:
      double balance;
    public:
    // construcror to initialze balance
    ATM(double initialbalance){
        balance=initialbalance;
    }
    // functio to check balance
    void checkbalance(){
        cout<<"your current balance is:$"<<balance<<endl;
    }
    // function to deposit money
    void deposit(double amount){
        if(amount>0){
            balance+=amount;
            cout<<"deposited:$"<<amount<<endl;
            checkbalance();
        }else{
            cout<<"invalid deposit amount!"<<endl;
        }
    }
    // function to withdraw money
    void withdraw(double amount){
        if(amount<=0){
            cout<<"invalid withdrawal amont!"<<endl;
        }else if(amount>balance){
            cout<<"insufficient balance!"<<endl;
        }else{
            balance-=amount;
            cout<<"withdrawn:$"<<amount<<endl;
            checkbalance();
        }

        }

    };
    // main function-user interface
    int main(){
        ATM myATM(1000.0);//starting with $1000
         int  choice;
         double amount;

         do{
            cout<<"====MINI ATM MENU===="<<endl;
            cout<<"1.check balance"<<endl;
            cout<<"2. deposit money"<<endl;
            cout<<"3. withdraw money"<<endl;
            cout<<"4.exit"<<endl;
            cout<<"enter the choice:";
            cin>>choice;
            switch (choice)
            {
            case 1:
                myATM.checkbalance();
                break;
            case 2:
                cout<<"enter amount to deposit:";
                cin>>amount;
                myATM.deposit(amount);
                break;
            case 3:
                cout<<"enter amount to withdraw:";
                cin>>amount;
                myATM.withdraw(amount);
                break;
            case 4:
                cout<<"thank you for using the ATM!"<<endl;
                break;
             default:
                cout<<"invalid choice ! please try agian"<<endl;
                break;
            }
         }while (choice!=4);
        return 0;

    }

