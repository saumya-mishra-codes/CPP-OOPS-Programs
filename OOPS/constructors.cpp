#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int rno;
    float gpa;
    Student(string s,int r,float g){
        name=s;
        rno=r;
        gpa=g;
    }
};
int main(){
    Student s1("saumya",66,8.9);
    
     Student s2("pratyush",44,8.8);
   
    cout<<s1.name<<endl<<s1.rno<<endl<<s1.gpa<<endl;
    cout<<s2.name<<endl<<s2.rno<<endl<<s2.gpa<<endl;
}     