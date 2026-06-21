#include <iostream>
#include <string>
using namespace std;

// Static Example inside function
// void fun()
// {
//     static int x = 0;
//     // static local variable is initialized only once.
//     // Its value is saved between function calls.
//     // Without static, x would be created again every time fun() is called,
//     // so the output would be 0 0 0.
//     cout << "x :" << x << endl;
//     x++;
// }

// Static Example inside Class
class A
{
public:
    A()
    {
        cout << "Constructor\n";
    }
    ~A()
    {
        cout << "Destructor\n";
    }
};

int main()
{
    if (true)
    {

        static A obj;
    }
    cout << "end of the main func\n";
    return 0;
}

// awais@awais:~/Desktop/OPP concepts/static$ g++ -std=c++17 static.cpp -o static && ./static
// with out static used that output
// Constructor
// Destructor
// end of the main func
// awais@awais:~/Desktop/OPP concepts/static$ g++ -std=c++17 static.cpp -o static && ./static
// with static used that output
// Constructor
// end of the main func
// Destructor
