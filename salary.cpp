#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<double>n={62000,93000,44000,85000,76000,83000};
    int count=0;
    double sum=0, high=0;
    cout<<"Salaries of Employees: ";
    for(auto val:n){
        cout<<val<<" ";
        sum+=val;
        if(val>=50000) count++;
        if(val>=high) high=val;
    }

    cout<<endl<<"Total Salary: "<<sum<<endl
            <<"Highest Salary: "<<high<<endl<<
            "Number of Emplyoees having salary more than 50K: "<<count<<endl
            <<"Avg Salary: "<<sum/n.size();
    return 0;
}