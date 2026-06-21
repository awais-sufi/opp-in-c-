#include <iostream>
#include <string>
using namespace std;

class Shape // abstact class
{
public:
    virtual void Draw() = 0; // pure virtual function
};

class Circle : public Shape
{
public:
    void Draw()
    {
        cout << "Drawing a Circle" << endl;
    }
};

class Square : public Shape
{
public:
    void Draw()
    {
        cout << "Drawing a Square" << endl;
    }
};

class Triangle : public Shape
{
public:
    void Draw()
    {
        cout << "Drawing a Triangle" << endl;
    }
};

int main()
{
    Circle c1;
    c1.Draw();
    Square s1;
    s1.Draw();
    Triangle t1;
    t1.Draw();
    return 0;
}
