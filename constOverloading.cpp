#include<bits/stdc++.h>
using namespace std;

class student{
    public:
    string name;
    int rollNo;
    float marks;
    student(string n){
        name=n;
        cout<<"Student name: "<<name<<endl;
    }
    student(int n){
        rollNo=n;
        cout<<"Roll No.: "<<rollNo<<endl;
    }
    student(float n){
        marks=n;
        cout<<"Student name: "<<marks<<endl;
    }
};

int main(){
    string name;
    int rollNo;
    float marks;
    cout<<"Enter Your Name \n";
    cin>>name;
    cout<<"Enter Your Roll No \n";
    cin>>rollNo;
    cout<<"Enter Your Marks \n";
    cin>>marks;
    student s1(name);
    student s2(rollNo);
    student s3(marks);
    return 0;
}