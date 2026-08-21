#include<iostream>
using namespace std;
bool isprime(int n){
    if (n <2)
       return false;
    for (int i =2;i<=n/2;i++){
        if(n%i==0)
        return false;
    }
    return true ;
    }
int main(){
    int n ;
    cout<<"enter number:";
    cin>>n;
    if(isprime(n))
    cout<<"prime number";
    else 
    cout<<"not a prime";
    return 0;
}
