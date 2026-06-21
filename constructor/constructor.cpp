// What is Constructors important!
// A constructor is a special method that is automatically called when an object of a class is created.

// same name as class
// construtor has a no return type
// only called one (automatically) at object creation
// memory allocation happens when constructor is called
// constructor always in the public does not make it private why beacuse the main funtion always create the constructor and main function does not have the access of private access Specifiers

// constructore three types
// non- parameterized
// parameterized
// copy

// also inside the constructore the concept is this pointer ??
// this is a special pointer in C++ that points to the current objects.

// this->prop is a same +(this).prop
// int x = 10
// int *ptr = address store & the * is a derefrencing operator

// What is Constructor Overloading and its a concepts of Polymorphism
// In C++, you can have more than one constructor in the same class. This is called constructor overloading.

// Each constructor must have a different number or type of parameters, so the compiler knows which one to use when you create an object.

// Why Use Constructor Overloading?
// To give flexibility when creating objects
// To set default or custom values
// To reduce repetitive code

// important
// In One class you can make the muptiple constructor given but make the different parameter

// if you wanna learn copy constructor first learn about the pointer then you can learn the copy constructor
// what is copy constructor?
// Special constructor (default) used to copy properties of one object to another object
// copy constructor
// teacher(teacher &obj) {  // pass by reference   its means its not a copy obj its a orignal obj here pass the original obj address and if original obj chnage its reflect the that obj
// };

// there are two types of copy constructor ?
// 1. Shallow copy
// 2. Deep copy

// What is Shallow copy?
// A shallow copy of an objects copies all member values from one object to another.

// what is deep copy?
// A deep copy on the other hand, not only copies the members values but also make copies of any dynamic allocated memory that the members point to

// When I create:
int x = 5;

// x is a local variable.
// Usually, it is stored on the stack if it is created inside a function.
// Its memory is managed automatically.
// But saying "it works at compile time" is not fully correct.
// The variable exists at runtime when the function runs.

int *ptr = new int(5);

// This dynamically allocates memory at runtime.
// The memory is stored on the heap.
// ptr itself is usually stored on the stack,
// but it holds the address of memory on the heap.

#include <iostream>
#include <string>
using namespace std;

class teacher
{
private:
    double salary;

public:
    // properties & attributes
    string name;
    string dept;
    string subject;

    // non-parameterized constructor
    // teacher()
    // {
    //     dept = "Computer Science";
    // }

    // parameterized constructor
    // teacher(string n, string d, string s, double sal)
    // {
    //     name = n;
    //     dept = d;
    //     subject = s;
    //     salary = sal;
    // }

    // parameterized constructor this pointer
    teacher(string name, string dept, string subject, double salary)
    {
        this->name = name;
        this->dept = dept;
        this->subject = subject;
        this->salary = salary;
    }

    // custom copy constructor
    teacher(teacher &oriobj) // pass by reference
    {
        cout << "i am custom copy constructor" << endl;
        this->name = oriobj.name;
        this->dept = oriobj.dept;
        this->subject = oriobj.subject;
        this->salary = oriobj.salary;
    };

    // meathod & class functions
    void changedept(string newdept)
    {
        dept = newdept;
    }

    void getinfo()
    {
        cout << "name :" << name << endl;
        cout << "subject :" << subject << endl;
    }
};

int main()
{
    teacher t1("awais", "computer", "C++", 25000);
    // t1.getinfo();
    // teacher t2(t1); // default copy constructor -invoke
    teacher t2(t1); // custom copy constructor -invoke and also a shallow copy
    t2.getinfo();

    return 0;
}
