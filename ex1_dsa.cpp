#include<iostream>
#include<string.h>
using namespace std;
class studentlist{
    private:
    string student[100];//array to stroe stduent names
    int count;
    public:
    //constructor
    studentlist(){
        count=0;
    }
    // functio to insert a student
    void insertstudent(string name){
        if(count<100)
        {
            student[count++]=name;
            cout<<"student\""<<name<<"\"added successfully.\n";
        }else{
            cout<<"studnet list is full!\n";
        }
    }
    /// function to delete a stduent
    void deletestudent(string  name)
    {
        int index =-1;
        for(int i=0;i<count;i++){
            if(student[i]==name){
                index=i;
                break;
            }
        }
        if(index !=-1){
            for(int i=index;i<count-1;i++){
                student[i]=student[i+1];

            }
            count--;
            cout<<"student\""<<name<<"\"deleted successfully.\n";
        }else{
            cout<<"stduent\""<<name<<"\"not found\n";
        }
    } 
    // functio to dispaly all stduents
    void displaystduents(){
        if(count==0){
            cout<<"no student in the list \n";
            return ;
        }
        cout<<"\n list of stduents:\n";
        for(int i=0;i<count;i++){
            cout<<i+1<<"."<<student[i]<<endl;
        }

    }
    
};
// main function
int main(){
    studentlist myclass;
    int choice;
    string name;


do{
    cout<<"\n====student meni list===="<<endl;
    cout<<"1. insert stduent name:"<<endl;
    cout<<"2. delete stduent name:"<<endl;
    cout<<"3. display all stduents:"<<endl;
    cout<<"4.exit"<<endl;
    cout<<"enter the chioce:";
    cin>>choice;
    cin.ignore();
    switch (choice)
    {
    case 1:
        cout<<"enter the stduent name to insert:";
        getline(cin,name);
        myclass.insertstudent(name);
        break;
    case 2:
        cout<<"enter the stduent name to delete:";
        getline(cin,name);
        myclass.deletestudent(name);
        break;
    case 3:
        myclass.displaystduents();
        break;
    case 4:
        cout<<"exiting student list manager.goodbye! \n ";
        break;
     default:
     cout<<"invalid chioce! please try again.\n";

    }

}while (choice!=4);
    return 0;

}