#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int rno;
    float gpa;
    Student(){ //default constructor
       
    }
};
int main(){
    Student s1;
    s1.name="Saumya";
    s1.rno=66;
    s1.gpa=8.9;
    
    Student s2;
    s2.name="Pratyush";
    s2.rno=47;
    s2.gpa=9.0;
   
    cout<<s1.name<<endl<<s1.rno<<endl<<s1.gpa<<endl;
    cout<<s2.name<<endl<<s2.rno<<endl<<s2.gpa<<endl;
    return 0;
}     