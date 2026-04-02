#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>a(5,5);
    cout<<"size:"<<a.size()<<endl;
    cout<<"capacity:"<<a.capacity()<<endl;
    cout<<"Array :";
//for(auto i =0;i<a.size();i++){
//cout<<a[i]<<" ";
for(auto i: a)
cout<<i<<" ";
}