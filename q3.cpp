#include <iostream>
using namespace std;

void swap1(int a, int b){
    int t=a;
    a=b;
    b=t;
}

void swap2(int &a, int &b){
    int t=a;
    a=b;
    b=t;
}

int main(){
    int a=10, b=20;
    swap1(a,b);
    cout<<"a="<<a<<" b="<<b;
    swap2(a,b);
    cout<<"\na="<<a<<" b="<<b;
}