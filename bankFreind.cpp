#include<bits/stdc++.h>
using namespace std;

class BankAccount{
    private:
    double balance;
    double accountNumber;
    public:
    BankAccount(double balance, double accountNumber){
        this->balance=balance;
        this->accountNumber=accountNumber;
    }
    friend double compareBalance(BankAccount a, BankAccount b);
};
double compareBalance(BankAccount a, BankAccount b){
    if(a.balance>b.balance) return a.balance;
    return b.balance;
}

int main(){
    double n, m;
    cout<<"Enter Balance and Account Number of A:\n";
    cin>>n>>m;
    BankAccount a(n,m);
    cout<<"Enter Balance and Account Number of B:\n";
    cin>>n>>m;
    BankAccount b(n,m);
    cout<<compareBalance(a,b);
    return 0;
}