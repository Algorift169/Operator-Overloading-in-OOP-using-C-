// Assignment Operator Overloading Example...

#include<iostream>

using namespace std;

class Student {
private:
    string Name;
    int Age;

public:
    Student() {
        Name = ""; Age = 0;
    }
    Student(string n, int a) {
        Name = n; Age = a;
    }

    string getName() {
        return Name;
    }
    int getAge() {
        return Age;
    }

    Student& operator=(const Student &s) {
        if (this != &s) {
            this->Name = s.Name;
            this->Age = s.Age;
        }
        return *this;
    }

    void show() {
        cout << "Name: " << Name << "\nAge: " << Age << endl;
    }

    ~Student() {
        cout << "Student class is destroyed ...\n";
    }
};

int main() {
    Student s1("Israfil", 21);
    Student s2;

    s2 = s1;
    s2.show();

    return 0;
}
