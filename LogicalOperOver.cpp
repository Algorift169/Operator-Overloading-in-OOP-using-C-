//Logical Operator Overloading Example...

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

    bool operator&&(const Student &s) {
        return (this->Age && s.Age);
    }

    void show() {
        cout << "Name: " << Name << "\nAge: " << Age << endl;
    }

    ~Student() {
        cout << "Student class is destroyed ...\n";
    }
};

int main() {
    Student s1("Tom", 20);
    Student s2("Jerry", 0);

    if (s1 && s2)
        cout << "Logical AND is true\n";
    else
        cout << "Logical AND is false\n";

    return 0;
}
