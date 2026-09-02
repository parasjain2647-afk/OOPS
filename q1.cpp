#include <iostream>
using namespace std;

class Student{
    public:
    string name;
    int rollNo;
    int marks;

    void input(){
        cout<<"Enter your name:\n";
        cin>>name;
        cout<<"Enter your Roll Number:\n";
        cin>>rollNo;
        cout<<"Enter your marks\n";
        cin>>marks;
    }
    void display(){
        cout<<"Name:"<<name<<"\nROLL NO.:"<<rollNo<<"\nMarks:"<<marks<<endl;
    }
};
int main(){
    Student s;
    s.input();
    s.display();
    return 0;
}