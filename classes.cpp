// #include <iostream>
// using namespace std;
// class Student
// {
// public:
//     string name;
//     int rollno;
//     float marks;
//     void Details()
//     {
//         cout << name << " " << rollno << " " << marks << endl;
//     }
// };
// 

// int main(){
//     Student s1;
//     cin>>s1.name;
//     cin>>s1.rollno;
//     cin>>s1.marks;

// }




#include<iostream>
using namespace std;
class BankAccount{
    public:
    int accountNumber;
    string accountHolder;
    float balance;

    float deposit(){
        int dep;
        cout<<"Enter the money to deposit"<<endl;
        cin>>dep;
        balance = balance + dep;
        
    }
    void display(){
        cout<<"Accountnumber: "<<accountNumber<<endl<<"AccountHolder: "<<accountHolder<<endl<<"balance: "<<balance<<endl;
    }
    
};
int main(){
    BankAccount b1;
    cin>>b1.accountNumber>>b1.accountHolder>>b1.balance;
    b1.display();
    b1.deposit();
    b1.display();
}