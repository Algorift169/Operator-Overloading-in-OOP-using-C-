// Arithmatic Operator Overloading Example...

#include<iostream>

using namespace std;

class Student {
private:
    string Name;
    int Age;

public:
    Student() {
        Name = "" ;
        Age = 0;
    }

    Student(string n, int a) {
        Name = n;
        Age = a;
    }

    string getName() {
        return Name;
    }

    int getAge() {
        return Age;
    }

    Student operator+(const Student &s) {
        this-> Name += "," + s.Name;
        this-> Age += s.Age;
        return *this;
    }

    Student operator-(const Student &s) {
        this-> Age -= s.Age;
        return *this;
    }

    void show() {
        cout<<"Name: "<<Name<<"\nAge: "<<Age<<endl;
    }

    ~Student() {
        cout<<"Student class is destroyed ...\n";
    }

};

int main() {
    Student s1("First_Student", 20);
    Student s2("Second_Student", 25);

    Student s3 = s1 + s2;
    s3.show();

    return 0;
}




















