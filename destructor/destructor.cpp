// what is Destructor?
// A destructor is a special function that runs when an object is destroyed. It is the opposite of a constructor because constructors initialize objects, while destructors clean up resources. Its syntax is ~ClassName() {}.

// For local objects, C++ automatically calls the destructor when the object goes out of scope. For dynamically created objects using new, you must call delete; delete calls the destructor and then frees the object’s memory. A destructor can manually release resources such as dynamically allocated memory.

// Without delete, the dynamically allocated object remains in memory until the program ends; this is a memory leak.

#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    string name;
    double *cgpaptr; // make pointer

    // Constructor
    Student(string name, double cgpa)
    {
        this->name = name;
        cgpaptr = new double; // pointer point to new memory
        *cgpaptr = cgpa;      // defrence operator used and go to inside the memory and store the value
    };

    // Destructor
    ~Student()
    {
        cout << "i delete everythings\n";
        delete cgpaptr; // the delete keyword delete the pointer address in the dynamic memory allocate i cannot see that but inside that happes
    };

    void getinfo()
    {
        cout << "name:" << name << endl;
        cout << "cgpa:" << *cgpaptr << endl;
    }
};

int main()
{
    Student s1("awais", 2.9);
    s1.getinfo();
    return 0;
}
