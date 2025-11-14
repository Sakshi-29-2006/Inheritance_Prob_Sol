#include <iostream>
using namespace std;

//Base class
class Employee{
protected:
    string name;
    int id;
public:
    void getEmployee(){
        cout<<"Enter employee name: ";
        cin>>name;
        cout<<"Enter employee ID: ";
        cin>>id;
    }
};

//Derived class
class Salary:public Employee{
private:
    float basic, hra, da, gross;
public:
    void getSalary(){
        cout<<"Enter basic salary: ";
        cin>>basic;
        hra = 0.20*basic;
        da = 0.10*basic;
        gross = basic+hra+da;
    }

    void display(){
        cout<<"Salary Slip"<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"ID: "<<id<<endl;
        cout<<"Basic: "<<basic<<endl;
        cout<<"HRA: "<<hra<<endl;
        cout<<"DA: "<<da<<endl;
        cout<<"Gross Salary: "<<gross<<endl;
    }
};

int main(){
    Salary s;
    s.getEmployee();
    s.getSalary();
    s.display();
}

