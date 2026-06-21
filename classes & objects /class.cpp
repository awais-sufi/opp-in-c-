#include <iostream>
#include <string>
using namespace std;

class Teacher
{
private:
    double salary;

public: // access modifiers
    // properties & attributes
    string name;
    string dept;
    string subj;

    // meathods & member functions
    void changedept(string newdept)
    {
        dept = newdept;
    }
};

int main()
{
    Teacher t1; // object and also a constructor
    t1.name = "awais";
    cout << "name :" << t1.name << endl;
}