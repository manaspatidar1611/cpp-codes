#include<iostream>
#include<climits>
using namespace std;
int main(){
   int  arr[6]={-3,7,-10,10,4,20};
   int largest= INT_MIN;
      int second= INT_MIN;
      for(int i=0;i<6;i++){
        if(arr[i]>largest){
            second=largest;
            largest=arr[i];}
           else if(arr[i]>second && arr[i]!=largest){
                   second=arr[i];
                
           }
          }
      if(second==INT_MIN)
       cout<<"no second largest found";
       else
          cout<<second;
 return 0;
}