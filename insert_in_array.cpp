#include<iostream>
using namespace std;
int main(){
    int i,j,m;
  int a[5]={2,5,3,8,3};
  cout<<"place:";
  cin>>m;
for(i=5;i>=3;i--){
  a[i+1]=a[i];  
}
cin>>a[m];
for(j=0;j<=5;j++){
    cout<<a[j];}

return 0;

}