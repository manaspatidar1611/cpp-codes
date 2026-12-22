#include<iostream>
using namespace std ;
int main (){
    int a[6]={10,2,5,2,6,2};
    int n=2;
    int count=0;
    for(int i=0;i<6;i++){
        if (a[i]==2){
            count++;
        }
    }
    cout<<"occurance:"<<count;

}