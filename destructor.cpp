#include <iostream>
using namespace std;

class Student {
private:
    string name;;

public:
    Student() {
        name = "VIKAS";
        cout << "Student " << name << endl;
    }
    Student(string n) {
        name = n;
        cout << "Student " << name << endl;
    }
    Student(const Student &s) {
        name = s.name;
        cout << "Student " << name << endl;
    }
    ~Student() {
        cout << "Deleted Student " << name << endl;
    }
};

int main() {
    Student s1;
    Student s2("Paras");
    Student s3 = s1;
    return 0; 
}
