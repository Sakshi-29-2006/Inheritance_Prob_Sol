#include <iostream>
using namespace std;

class Student{
protected:
    string name;
    int roll;
public:
    void getStudent(){
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter roll: ";
        cin>>roll;
    }
};

class InternalMarks{
protected:
    int im1,im2;
public:
    void getInternal(){
        cout<<"Enter internal marks (2 subjects): ";
        cin>>im1>>im2;
    }
};

class ExternalMarks:public Student{
protected:
    int em1,em2;
public:
    void getExternal(){
        cout<<"Enter external marks (2 subjects): ";
        cin>>em1>>em2;
    }
};

class Result:public ExternalMarks,public InternalMarks{
public:
    void display(){
        int total=im1+im2+em1+em2;
        cout<<"Result"<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Roll: "<<roll<<endl;
        cout<<"Total Marks: "<<total<<endl;
    }
};

int main(){
    Result r;
    r.getStudent();
    r.getExternal();
    r.getInternal();
    r.display();
}

