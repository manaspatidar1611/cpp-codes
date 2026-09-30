#include<iostream>
using namespace std;
int main(){
    int i,j,temp;
    int a[5]={7,3,1,2,3};
    for (i=0;i<=4;i++){
        for(j=0;j<4-i;j++){
            if (a[j]>a[j+1]){
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;

            }
        }
    }
      cout<<"sorted array";
    for(i=0;i<=4;i++){
      
        cout<< a[i];
    
    }
    return 0;
}