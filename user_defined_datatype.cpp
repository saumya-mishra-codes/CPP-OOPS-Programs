#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int rno;
    float gpa;
};
int main(){
    Student s1;
    s1.name="saumya";
    s1.rno=66;
    s1.gpa=8.9;
    
     Student s2;
    s2.name="pratyush";
    s2.rno=44;
    s2.gpa=8.8;
    cout<<s1.name<<endl<<s1.rno<<endl<<s1.gpa<<endl;
    cout<<s2.name<<endl<<s2.rno<<endl<<s2.gpa<<endl;
}     