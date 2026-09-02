#include <iostream>
using namespace std;

class Employee{
    string name;
    int employeeID;
    int salary;
    public:
    void input();
    void display();
};

void Employee::input(){
    cout<<"Enter your name:\n";
    cin>>name;
    cout<<"Enter your Emp ID:\n";
    cin>>employeeID;
    cout<<"Enter your salary:\n";
    cin>>salary;
}
void Employee::display(){
    cout<<"Name:"<<name<<"\nROLL NO.:"<<employeeID<<"\nMarks:"<<salary<<endl;
}

int main(){
    Employee e;
    e.input();
    e.display();
}