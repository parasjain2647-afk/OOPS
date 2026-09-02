#include <iostream>
using namespace std;

int area(int a){
    return a*a;
}

int area(int a, int b){
    return a*b;
}

void simpleIntrest(int si=10){
    cout<<"Simple intrest:"<<si<<endl;
}

int main(){
    int a,b,c,d;
    cout<<"Enter side of square\n";
    cin>>a;
    cout<<"Area:"<<area(a)<<endl;
    cout<<"Enter length and breadth of rect\n";
    cin>>b>>c;
    cout<<"Area:"<<area(b,c)<<endl;
    cout<<"Default ";
    simpleIntrest();
    cout<<"Enter Simple intrest\n";
    cin>>d;
    simpleIntrest(d);
}