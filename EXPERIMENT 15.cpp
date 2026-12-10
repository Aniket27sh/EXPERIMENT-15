
#include <iostream>
using namespace std;

// Class demonstrating object pointer and this pointer
class Student {
public:
    int rollNo;
    string name;

    void setData(int rollNo, string name) {
        this->rollNo = rollNo;
        this->name = name;
    }

    void display() {
        cout << "Roll Number: " << rollNo << endl;
        cout << "Name: " << name << endl;
    }
};

// Abstract class
class Shape {
public:
    virtual void area() = 0;
};

// Derived class
class Rectangle : public Shape {
public:
    int length, breadth;

    void area() override {
        cout << "Area of Rectangle: "
             << length * breadth << endl;
    }
};

int main() {

    // Pointer to Object
    Student s;
    Student *ptr;

    ptr = &s;

    ptr->setData(101, "Aniket");

    cout << "--- Student Details ---" << endl;
    ptr->display();

    // Pure Virtual Function and Abstract Class
    Rectangle r;
    r.length = 10;
    r.breadth = 5;

    Shape *p = &r;

    cout << "\n--- Shape Details ---" << endl;
    p->area();

    return 0;
}
