#include<iostream>
using namespace std;
float add(float a,float b){
    return a+b;}
    float substract(float a,float b){
    return a-b;}
    float multiply(float a,float b){
    return a+b;}
    float division(int a, int b){
        return a%b;
    }
    int main (){
        float a,b;
        int m;
        cout<<"enter a";
        cin>>a;
        cout<<"enter b:";
        cin>>b;
        cout<<"enter operation 1- add"<<endl<<"2 substract"<<endl<<"3 multiply"<<endl<<"4 divide";
        cin>>m;
        switch (m){
            case 1:
              cout<<add(a,b);break;
            case 2:
              cout<<substract(a,b);break;
            case 3:
              cout<<multiply(a,b);break;
            case 4:
              cout<<division(a,b);break;
        }
        return 0;
    }

