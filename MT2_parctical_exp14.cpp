#include <iostream>
using namespace std;

class Person {
public:
    void showPerson() {
        cout << "I am a Person" << endl;
    }
};

class Student : public Person {
public:
    void showStudent() {
        cout << "I am a Student" << endl;
    }
};

class Result : public Student {
public:
    void showResult() {
        cout << "I have passed the exam" << endl;
    }
};

int main() {
    Result r;
    r.showPerson();
    r.showStudent();
    r.showResult();
    return 0;
}

