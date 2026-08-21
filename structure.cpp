#include<iostream>
#include<string>

using namespace std;
struct student{
    string name;
    int rollno;
    float marks;

};
int main(){
    student s1;
    s1.name="abhi";
    s1.rollno=1;
    s1.marks=90;
    cout<<"name:"<<s1.name<<endl;
    cout<<"roll no.:"<<s1.rollno<<endl;
    cout<<"marks:"<<s1.marks<<endl;
    return 0;
}
