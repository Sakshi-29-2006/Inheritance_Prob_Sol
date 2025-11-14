#include <iostream>
using namespace std;

class Vehicle{
protected:
    string type;
public:
    void getType(){
        cout<<"Enter vehicle type: ";
        cin>>type;
    }
};

class Company:public Vehicle{
protected:
    string company;
public:
    void getCompany(){
        cout<<"Enter company: ";
        cin>>company;
    }
};

class Model:public Company{
private:
    string model;
public:
    void getModel(){
        cout<<"Enter model: ";
        cin>>model;
    }

    void display(){
        cout<<"Vehicle Details"<<endl;
        cout<<"Type: "<<type<<endl;
        cout<<"Company: "<<company<<endl;
        cout<<"Model: "<<model<<endl;
    }
};

int main(){
    Model m;
    m.getType();
    m.getCompany();
    m.getModel();
    m.display();
}

