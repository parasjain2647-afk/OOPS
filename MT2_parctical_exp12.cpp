#include <iostream>
using namespace std;

class Complex {
    int real, imag;

public:
    Complex(int a, int b) {
        real = a;
        imag = b;
    }

    Complex operator+(Complex z) {
        Complex temp(real + z.real, imag + z.imag);
        return temp;
    }

    void operator-() {
        real = -real;
        imag = -imag;
    }

    void display() {
        cout << real << " + " << imag << "i\n";
    }
};

int main() {
    Complex c1(10, 20), c2(5, 10);

    Complex c3 = c1 + c2;
    c1.display();
    c2.display();
    cout << "Sum of two complex numbers\n";
    c3.display();
    c1.display();
    cout<<"Using - on complex no.\n";
    -c1;
    c1.display();
    return 0;
}
