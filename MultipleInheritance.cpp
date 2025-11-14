#include <iostream>
using namespace std;

class Book{
protected:
    string title;
public:
    void getBook(){
        cout<<"Enter book title: ";
        cin>>title;
    }
};

class Author{
protected:
    string author;
public:
    void getAuthor(){
        cout<<"Enter author name: ";
        cin>>author;
    }
};

class Library:public Book,public Author{
private:
    int year;
public:
    void getYear(){
        cout<<"Enter publication year: ";
        cin>>year;
    }

    void display(){
        cout<<"---Book Details---"<<endl;
        cout<<"Title: "<<title<<endl;
        cout<<"Author: "<<author<<endl;
        cout<<"Year: "<<year<<endl;
    }
};

int main(){
    Library l;
    l.getBook();
    l.getAuthor();
    l.getYear();
    l.display();
}

