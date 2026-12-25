#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int rno;
    float gpa;
    Student(){ //default constructor
       
    }
    Student(string s,int r,float g){//parameterised constructor
        name=s;
        rno=r;
        gpa=g;
    }
     Student(Student &s){//copy constructor
        name=s.name;
        rno=s.rno;
        gpa=s.gpa;
    }
};
int main(){
    Student s1("saumya",66,8.9);
    
     Student s2("pratyush",44,8.8);

     Student s3(s2);
   
   cout<<s1.name<<" "<<s1.rno<<" "<<s1.gpa<<endl;
   cout<<s2.name<<" "<<s2.rno<<" "<<s2.gpa<<endl;
   cout<<s3.name<<" "<<s3.rno<<" "<<s3.gpa<<endl;
}     