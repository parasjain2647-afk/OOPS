#include <iostream>
using namespace std;

class Product{
    public:
    string name;
    int price;
    Product(string a, int n){
        name=a;
        price=n;
    }
};

Product higherPrice(Product a, Product b){
    if(b.price>a.price) return b;
    return a;
}

int main(){
    Product p1("Pen",10);
    Product p2("Pencil", 15);
    Product d=higherPrice(p1,p2);
    cout<<"Name:"<<d.name<<"\nPrice:"<<d.price<<endl;
    return 0;
}