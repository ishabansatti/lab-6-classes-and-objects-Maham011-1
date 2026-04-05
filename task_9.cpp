#include<iostream>
using namespace std;
class BankAccount{
    string accountNumber;
    double balance;
    int pin;
public:
    BankAccount(string acc, double bal, int p);
    void deposit(double amount);
    void withdraw(double amount, int enteredPin);
    double getBalance() const; };

    BankAccount::BankAccount(string acc, double bal, int p) {
    accountNumber = acc;
    balance = bal;
    pin = p;
}
\
    void BankAccount::deposit(double amount){
        if (amount>0)
        balance+=amount;
    cout<<"Deposit Amount : "<<amount<<endl;
    }
void BankAccount::withdraw(double amount, int enteredPin){
    if (enteredPin==pin && amount>0 && balance>=amount){
        balance-=amount;
        cout<<"Withdraw succesfull! "<<endl<<"Withdrawn amount : "<<amount<<endl;
    }
    else{
        cout<<"Invalid"<<endl;
    }
}
double BankAccount::getBalance() const{
    cout<<"Balance is : "<<balance;
}
int main(){ 
    BankAccount b1={"13426", 1000,1100};
b1.deposit(500);
b1.withdraw(200,1120);
b1.withdraw(120,1100);
b1.getBalance();
return 0;
}