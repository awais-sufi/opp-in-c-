// In shallow copy, if your class has a pointer like:

// double* cgpaptr;

// and you do:

// Student s1("awais", 2.9);
// Student s2(s1);

// then with a shallow copy, both objects copy the same pointer address.

// So memory looks like this:

// s1.cgpaptr ──┐
//              ├── heap memory: 2.9
// s2.cgpaptr ──┘

// That means both s1.cgpaptr and s2.cgpaptr point to the same heap memory.

// So when you write:

// *(s2.cgpaptr) = 3.4;

// you are changing the heap value that both objects share.

// So now:

// s1.cgpaptr ──┐
//              ├── heap memory: 3.4
// s2.cgpaptr ──┘

// That is why:

// s1.getinfo();

// also shows 3.4.

// Deep copy solves this problem by creating separate heap memory for each object:

// Student(const Student &obj) {
//     name = obj.name;
//     cgpaptr = new float;
//     *cgpaptr = *(obj.cgpaptr);
// }

// Then memory becomes:

// s1.cgpaptr ───── heap memory: 2.9

// s2.cgpaptr ───── heap memory: 2.9

// Now if you change only s2:

// *(s2.cgpaptr) = 3.4;

// then:

// s1.cgpaptr ───── heap memory: 2.9

// s2.cgpaptr ───── heap memory: 3.4

// So yes: the problem in shallow copy is that the pointer address is copied, not the actual heap data. Deep copy creates new heap memory and copies the value into it.

#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    string name;
    double *cgpaptr; // make pointer

    Student(string name, double cgpa)
    {
        this->name = name;
        cgpaptr = new double; // pointer point to new memory
        *cgpaptr = cgpa;      // defrence operator used and go to inside the memory and store the value
    };

    // copy constructor
    Student(Student &obj) // pass by refrence
    {
        this->name = obj.name;
        cgpaptr = new double;
        *cgpaptr = *obj.cgpaptr;
    }

    void getinfo()
    {
        cout << "name:" << name << endl;
        cout << "cgpa:" << *cgpaptr << endl;
    }
};

int main()
{
    Student s1("awais", 2.9);
    Student s2(s1);
    s1.getinfo();
    s2.name = "zee";
    *(s2.cgpaptr) = 3.4;
    s2.getinfo();
    return 0;
}
