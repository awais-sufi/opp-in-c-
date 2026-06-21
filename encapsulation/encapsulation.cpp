#include <iostream>
#include <string>
using namespace std;

// What is Encapsulation ?
// Encapsulation is wrapping up a properties/attributes or meathod/class functions in a single unit class is called Encapsulation

// it is used to hiding the senesitive data like below exapmle i used to hide the salary

// inside that example if user wanna access the private in the main codebase we make the getter and setter functions in the public class then access the salary in the main code base that the meanthod to get the private things in the main code

class teacher
{
private:
    double salary;

public:
    // custom constructor
    teacher()
    {
        cout << "Hi, I am a constructor" << endl;
    }

    // properties & attributes
    string name;
    string dept;
    string subject;

    // meathod & class functions
    void changedept(string newdept)
    {
        dept = newdept;
    }
    // setter
    void setsalary(double s)
    {
        salary = s;
    }
    // getter
    double getsalary()
    {
        return salary;
    }
};

int main()
{
    teacher t1; // constructor call
    t1.name = "awais";
    t1.dept = "computer science";
    t1.subject = "c++";
    t1.setsalary(25000);

    cout << t1.subject << endl;
    cout << t1.getsalary() << endl;
}
