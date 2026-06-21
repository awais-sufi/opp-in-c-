#include <iostream>
#include <string>
using namespace std;

class Person // parent/base class
{
public:
    string name;
    int age;

    // Contructor paramatrized
    Person(string name, int age)
    {
        this->name = name;
        this->age = age;
    };

    // Contructor non-paramatrized
    // Person()
    // {
    //     cout << "Parent constructor\n";
    // };

    // Destructor
    ~Person()
    {
        cout << "Parent destructor\n";
    };
};

class Student : public Person // child/derived class
{
public:
    int rollno;
    // Contructor
    Student(string name, int age, int rollno) : Person(name, age)
    {
        this->rollno = rollno;
    }

    // Destructor
    ~Student()
    {
        cout << "child Destructor\n";
    };

    void getinfo()
    {
        cout << "name :" << name << endl;
        cout << "age :" << age << endl;
        cout << "roll no :" << rollno << endl;
    }
};

int main()
{
    Student s1("awais", 23, 1234);

    s1.getinfo();
    cout << s1.name;
    return 0;
}