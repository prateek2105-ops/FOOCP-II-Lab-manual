#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    int n;
    for(int i=1 ; i<=10 ; i++){
        cout<<"Enter"<<i<<"Number:";
        cin>>n;
        v.push_back(n);
        cout<<"Inserted:"<<i;
        cout<<"Size:"<<v.size();
        cout<<"Capacity:"<<v.capacity()<<endl;
    }
}