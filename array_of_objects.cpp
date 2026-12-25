#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int age;

    void display(){
        cout<<"Name :"<<name<<endl;
        cout<<"Age :"<<age<<endl;
    }
};

int main(){
    Student s[3];
    s[0].name="Saumya Mishra";
    s[0].age=21;
    s[1].name="Pratyush Mishra";
    s[1].age=23;
    s[2].name="Arya Shukla";
    s[2].age=21;
    for(int i=0;i<3;i++){
        s[i].display();
    }
    return 0;
}