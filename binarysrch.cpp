#include<iostream>
using namespace std;
int main(){
  int  arr[5]={2,4,7,80,100};
  int  key=4,i=0, low=0,high=5,mid;
   while (low<=high){
    mid= (low+high)/2;
    if (arr[mid]==key){ cout<<"key found at:"<<mid;break;}
 else 
     if(arr[mid]>key){
        high=(mid-1);
     }
     else{ low=(mid+1);}
     }  
      return 0;
}

