// Relational Operator Overloading Example...

#include <iostream>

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

    // Overload >
    bool operator>(const Student &s) {
        return this->Age > s.Age;
    }

    // Overload <
    bool operator<(const Student &s) {
        return this->Age < s.Age;
    }

    // Overload >=
    bool operator>=(const Student &s) {
        return this->Age >= s.Age;
    }

    // Overload <=
    bool operator<=(const Student &s) {
        return this->Age <= s.Age;
    }

    // Overload !=
    bool operator!=(const Student &s) {
        return this->Age != s.Age || this->Name != s.Name;
    }

    void show() {
        cout << "Name: " << Name << "\nAge: " << Age << endl;
    }

    ~Student() {
        cout << "Student class is destroyed ...\n";
    }
};


int main() {
    Student s1("Alice", 22);
    Student s2("Bob", 25);

    if (s1 > s2) cout << "s1 is older than s2\n";
    if (s1 < s2) cout << "s1 is younger than s2\n";
    if (s1 >= s2) cout << "s1 is older or same age as s2\n";
    if (s1 <= s2) cout << "s1 is younger or same age as s2\n";
    if (s1 != s2) cout << "s1 and s2 are different students\n";

    return 0;
}
