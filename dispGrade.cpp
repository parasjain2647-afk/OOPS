#include<bits/stdc++.h>
using namespace std;

class student{
    public:
    string name;
    int rollNo;
    float marks;
    char g;
    
    void input(){
        cout<<"Enter Your Name \n";
        cin>>name;
        cout<<"Enter Your Roll No \n";
        cin>>rollNo;
        cout<<"Enter Your Marks \n";
        cin>>marks;
    }

    void grade(float n){
        if(n>90) g='A';
        else if(n>80) g='B';
        else if(n>70) g='C';
        else if(n>60) g='D';
        else if(n>50) g='E';
        else g='F';
    }

    void displayDetails(){
        cout<<"Student name: "<<name<<endl<<"Roll No.: "<<rollNo<<endl<<"Grade: "<<g<<endl;;
    }

    void std(){
        grade(marks);
        displayDetails();
        
    }
};

int main(){
    student s1, s2, s3;
    s1.input();
    s2.input();
    s3.input();
    s1.std();
    s2.std();
    s3.std();
    return 0;
}