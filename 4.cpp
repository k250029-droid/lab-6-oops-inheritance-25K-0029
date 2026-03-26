#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    Person(string n, int a) {
        name = n;
        age  = a;
    }
    void display() {
        cout << "  Name       : " << name << endl;
        cout << "  Age        : " << age  << endl;
    }
};

class Student : virtual public Person {
protected:
    int studentID;
    int gradeLevel;
public:
    Student(string n, int a, int id, int g) : Person(n, a) {
        studentID  = id;
        gradeLevel = g;
    }
    void display() {
        cout << "  Student ID : " << studentID  << endl;
        cout << "  Grade Level: " << gradeLevel << endl;
    }
};

class Teacher : virtual public Person {
protected:
    string subject;
    int roomNo;

public:
    Teacher(string n, int a, string s, int r) : Person(n, a) {
        subject = s;
        roomNo  = r;
    }

    void display() {
        cout << "  Subject    : " << subject << endl;
        cout << "  Room No    : " << roomNo  << endl;
    }
};

class GraduateStudent : public Student, public Teacher {
public:
    GraduateStudent(string n, int a, int id, int g, string s, int r)
        : Person(n, a), Student(n, a, id, g), Teacher(n, a, s, r) {}

    void display() {
        cout << "   GRADUATE STUDENT DETAILS"   << endl;
        Person::display();
        Student::display();
        Teacher::display();
    }
};

int main() {
    GraduateStudent gs("Ali", 25, 1001, 5, "Mathematics", 204);
    gs.display();
    return 0;
}