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
    string n1, n2;
    int m1, m2;
    cout<<"Enter name and price of Product 1\n";
    cin>>n1>>m1;
    cout<<"Enter name and price of Product 2\n";
    cin>>n2>>m2;
    Product p1(n1,m1);
    Product p2(n2, m2);
    Product d=higherPrice(p1,p2);
    cout<<"Product with higher price:\nName:"<<d.name<<"\nPrice:"<<d.price<<endl;
    return 0;
}