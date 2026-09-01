#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int>n={62,93,44,85,76,83};
    int count=0;
    for(auto val:n){
        cout<<val<<" ";
        if(val>=75) count++;
    }
    cout<<endl<<"Number of Students having more than 75% attendance: "<<count<<endl;
    return 0;
}