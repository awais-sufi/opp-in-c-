#include <iostream>
#include <string>
using namespace std;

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
    return 0;
}
