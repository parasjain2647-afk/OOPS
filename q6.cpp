#include <iostream>
using namespace std;

class Marks{
    int arr[5]={10, 20, 30, 40, 50};
    public:
    void display(){
        for(auto i:arr){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    friend void totalMarks(Marks m);
};

void totalMarks(Marks m){
    int sum=0;
    for(auto i:m.arr){
        sum+=i;
    }
    cout<<"Total:"<<sum<<endl;
}

int main(){
    Marks m;
    m.display();
    totalMarks(m);
    return 0;
}