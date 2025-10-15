// Unary Operator Example: Increment / Decrement...

#include<iostream>

using namespace std;

class Student {
private:
    string Name;
    int age;

public:
    Student() {
        Name = " ";
        age = 0;
    }

    Student(string n, int a) {
        Name = n;
        age = a;
    }

    string getName() {
        return Name;
    }

    int getAge() {
        return age;
    }

    // Pre and post Increment/Decrement Operator Overloading...
    // Pre-increment
    Student operator++() { 
        this->age++;
        return *this;
    }

    // Post-increment
    Student operator++(int dummy) { 
        Student temp = *this;
        this->age++;
        return temp;
    }

    // Pre-decrement
    Student operator--() {  
        this->age--;
        return *this;
    }

    // Post-decrement
    Student operator--(int dummy) {  
        Student temp = *this;
        this->age--;
        return temp;
    }

    void show() {
        cout << "Name: " << Name << "\nAge: " << age << "\n\n";
    }

    ~Student() {
        cout << "Student Class destroyed...\n";
    }
};

int main() {
    Student s1("Name", 20);
    Student s2 = s1++;
    Student s3 = ++s1;
    Student s4 = s1--;
    Student s5 = --s1;

    s1.show();
    s2.show();
    s3.show();
    s4.show();
    s5.show();

    return 0;
}
