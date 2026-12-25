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
    ~Student(){
        cout<<"destructor called"<<endl;
    }
};
int main(){
    Student s1("saumya",66,8.9);
    cout<<s1.name<<endl<<s1.rno<<endl<<s1.gpa<<endl;
    return 0;
}     