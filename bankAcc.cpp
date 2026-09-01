#include<bits/stdc++.h>
using namespace std;

class acc{
    private:
    double balance=0;
    public:
    void deposit(double n){
        balance+=n;
    }
    void withdraw(double n){
        balance-=n;
    }
    void disp(){
        cout<<"Balance: "<<balance<<endl;
    }
};

int main(){
    acc a;
    double n=0;
    int op=0;
    do{
        cout<<"Enter Your Choice 1=Deposit 2=Withdraw 3=Display\n";
        cin>>op;
        if(op==1){
            cout<<"Enter deposited amount: \n";
            cin>>n;
            a.deposit(n);
        }
        else if(op==2){
            cout<<"Enter withdrawen amount: \n";
            cin>>n;
            a.withdraw(n);
        }
        else if(op==3){
            a.disp();
        }
        else cout<<"Invalid op";
    }while(op!=4);
    
    return 0;
}