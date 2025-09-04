#include <iostream>
#include <string>

using namespace std;
class A {
    public:
    void hello() {
        cout << "Hello World!" << endl;
    }
};
class B: public A {
    public:
    void hello() {
        cout << "Hello World!" << endl;
    }
}
class BankAccount{
    private:
    double balance;
    public:
    BankAccount(double initial): balance(initial) {

    }
    void deposit(double amount) {
        balance += amount;
    }
    double getBalance() {
        return balance;
    }

};
 void passByvalue(int num) {
    num++;
    cout<< "Inside pass by value: "<< num << endl;
}
void passByReference(int& num) {
    num++;
    cout<< "Inside pass by reference: "<< num << endl;
}
int main() {
     int age = 25;
     float height = 5.9f;
     double weight = 70.5;
     char grade= 'A';
     string name = "John";
     bool isStudent = true;
     cout<<"Name:"<<name<<endl;
     cout<<"Age:"<<age<<endl;
     cout<<"Height:"<<height<<endl;
     cout<<"Weight:"<<weight<<endl;
     cout<<"Grade:"<<grade<<endl;
     cout<<"Is Student:"<<isStudent<<endl;
     int x = 10;
     int* p = &x;
     cout << "Memory off x: "<< p << endl;
     cout<< "Pointer De-referencing: "<< *p << endl;

     int num = 5;
     passByvalue(num);
     cout<<"After pass: "<< num << endl;
     passByReference(num);
     cout<<"After pass: "<< num << endl;
     //return 0;
     BankAccount account(100.0);
     account.deposit(50);
     cout<<"Current Balance: "<< account.getBalance() << endl;

     return 0;
 }