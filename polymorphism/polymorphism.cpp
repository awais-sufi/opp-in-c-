// Constructors have the same name but different parameters.
// This is called constructor overloading.
// Constructor overloading is an example of compile-time polymorphism.
#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    string name;

    Student()
    {
        cout << "non-parameterized\n";
    }

    Student(string name)
    {
        this->name = name;
        cout << "parameterized\n";
    }
};
int main()
{
    Student s1("awais"); // its called the parameterized constructor
                         // Student s1;          // its called the non-parameterized constructor
    return 0;
}
