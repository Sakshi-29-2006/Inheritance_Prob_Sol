#include <iostream>
using namespace std;

class Person{
public:
    string name;
    int age;

    void getPerson(){
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter age: ";
        cin>>age;
    }
};

class Patient:public Person{
public:
    int patientID;

    void getPatient(){
        cout<<"Enter patient ID: ";
        cin>>patientID;
    }

    void display(){
        cout<<"Name="<<name<<endl;
        cout<<"Age="<<age<<endl;
        cout<<"Patient ID="<<patientID<<endl;
    }
};

int main(){
    Patient p;
    p.getPerson();
    p.getPatient();
    p.display();
}

