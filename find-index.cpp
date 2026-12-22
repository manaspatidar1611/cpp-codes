#include<iostream>
using namespace std ;
int main (){
    int arr[6]={10,20,30,40,50,60};
    int key=40;
    int index = -1;

for(int i = 0; i < 6; i++) {
    if(arr[i] == key) {
        index = i;
        break;
    }
}

cout <<"index"<< index;
return 0;

}