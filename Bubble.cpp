#include <iostream>
using namespace std;
int main(){
int a [100]; 
int n;
cout<<"Size of  Array :";
cin>>n;
for(int i=0;i<n;i++)
cin>>a[i];
for(int i=n-2;i>=0;i--){
for(int j=0;j<=i;j++){
if(a[j]>a[j+1])
swap(a[j],a[j+1]);
}
}
cout<<"Sorted Array :"<<endl;
for(int i=0;i<n;i++){
cout<<a[i]<<" ";}
return 0;
}
