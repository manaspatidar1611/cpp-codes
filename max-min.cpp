#include<iostream>
using namespace std ;
int main(){
    int arr[6]={12,10,26,100,2,5};

int max = arr[0];
int min = arr[0];

for(int i = 1; i < 5; i++) {
    if(arr[i] > max)
        max = arr[i];

    if(arr[i] < min)
        min = arr[i];
}

cout<<"maximum:" << max << endl <<"minimum"<< min;
return 0;
}