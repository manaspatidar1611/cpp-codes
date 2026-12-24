#include<iostream>
using namespace std;
int main(){
    int arr[5]={10,9,3,4,2};
    int n=5;
 for (int i=0;i< n/2 ;i++){
     int temp=arr[i];
     arr[i]=arr[n-1-i];
     arr[n-1-i]=temp;
}
 for( int i=0;i<n;i++){
    cout<<arr[i];

}
return 0;


}