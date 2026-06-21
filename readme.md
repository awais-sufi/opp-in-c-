# C++ Object-Oriented Programming Concepts

This project is a personal C++ OOP practice repository. It contains examples for classes, objects, constructors, destructors, encapsulation, inheritance, polymorphism, abstraction, and the `static` keyword.

## Contents

- [What is OOP?](#what-is-oop)
- [STL in C++ OOP](#stl-in-c-oop)
- [Classes and Objects](#classes-and-objects)
- [Access Specifiers](#access-specifiers)
- [Constructors](#constructors)
- [Constructor Overloading](#constructor-overloading)
- [Destructor](#destructor)
- [Four Pillars of OOP](#four-pillars-of-oop)
- [Encapsulation](#encapsulation)
- [Inheritance](#inheritance)
- [Polymorphism](#polymorphism)
- [Abstraction](#abstraction)
- [Static Keyword](#static-keyword)

## What is OOP?

OOP stands for Object-Oriented Programming.

Object-oriented programming is about creating objects, which can hold data and functions that work on that data.

## Advantages of OOP

- OOP provides a clear structure to programs.
- Makes code easier to maintain, reuse, and debug.
- Helps keep your code DRY (Don't Repeat Yourself).
- Makes it possible to create full reusable applications with less code and shorter development time.

> Tip: The DRY principle means you should avoid writing the same code more than once. Move repeated code into functions or classes and reuse it.

## STL in C++ OOP

Yes, in C++ OOP, when you use things like:

- `vector`
- `stack`
- `string`
- `map`
- `queue`
- `set`

you are using the STL, or more broadly, the C++ Standard Template Library.

Example:

```cpp
#include <iostream>
#include <vector>
#include <stack>
#include <string>
using namespace std;

class Student
{
public:
    string name;
    vector<int> marks;
    stack<string> tasks;
};
```

Here, `string`, `vector`, and `stack` are from the C++ Standard Template Library.

## Classes and Objects

C++ is an object-oriented programming language.

- Objects are entities in the real world.
- A class is like a blueprint of these entities.

Everything in C++ is associated with classes and objects, along with their attributes and methods. For example, in real life, a car is an object. The car has attributes, such as weight and color, and methods, such as drive and brake.

Attributes and methods are basically variables and functions that belong to the class. These are often referred to as class members.

A class is a user-defined data type that we can use in our program, and it works as an object constructor, or a blueprint for creating objects.

Class syntax:

```cpp
class Car
{
    // By default, class members are private.

    // properties
    // methods
};
```

## Access Specifiers

Access specifiers control how the members, attributes, and methods of a class can be accessed.

### Private

By default, a class is private. You cannot access private members directly in the main function. If you want to access them, you can use setter and getter functions. This is used for data hiding and is mainly used in encapsulation.

### Public

It is used to access attributes and methods anywhere.

### Protected

It is used inside inheritance to call attributes and methods in the derived class.

## Constructors

A constructor is a special method that is automatically called when an object of a class is created.

Important points:

- Same name as class.
- Constructor has no return type.
- Called only once automatically at object creation.
- Memory allocation happens when constructor is called.
- Constructor is usually public. Do not make it private when the main function needs to create objects, because the main function does not have access to private members.

Constructor types:

- Non-parameterized constructor.
- Parameterized constructor.
- Copy constructor.

### `this` Keyword

`this` is a special pointer in C++ that points to the current object.

```cpp
this->prop
```

is the same as:

```cpp
(*this).prop
```

## Constructor Overloading

In C++, you can have more than one constructor in the same class. This is called constructor overloading.

Each constructor must have a different number or type of parameters, so the compiler knows which one to use when you create an object.

Why use constructor overloading?

- To give flexibility when creating objects.
- To set default or custom values.
- To reduce repetitive code.

## Destructor

A destructor is a special function that runs when an object is destroyed. It is the opposite of a constructor because constructors initialize objects, while destructors clean up resources. Its syntax is:

```cpp
~ClassName() {}
```

For local objects, C++ automatically calls the destructor when the object goes out of scope. For dynamically created objects using `new`, you must call `delete`; `delete` calls the destructor and then frees the object's memory. A destructor can manually release resources such as dynamically allocated memory.

Without `delete`, the dynamically allocated object remains in memory until the program ends; this is a memory leak.

## Four Pillars of OOP

- Encapsulation
- Abstraction
- Inheritance
- Polymorphism

## Encapsulation

Encapsulation is wrapping up properties/attributes and methods/class functions in a single unit class.

It is used to hide sensitive data. In the example below, salary is hidden.

Inside that example, if the user wants to access private data in the main codebase, we make getter and setter functions in the public class, then access the salary in the main codebase. That is the method to get private things in the main code.

Example:

```cpp
#include <iostream>
#include <string>
using namespace std;

class Teacher
{
private:
    double salary;

public:
    // properties & attributes
    string name;
    string dept;
    string subject;

    // method & class function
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
    Teacher t1;
    t1.name = "awais";
    t1.dept = "computer science";
    t1.subject = "c++";
    t1.setsalary(25000);

    cout << t1.subject << endl;
    cout << t1.getsalary() << endl;
}
```

## Inheritance

Inheritance is an object-oriented programming concept in which a derived class, also called a child class, acquires the properties and member functions of a base class, also called a parent class.

It is mainly used for code reusability. Instead of writing the same variables and functions again, the derived class can reuse them from the base class.

### Constructor Calling Order in Inheritance

When you create an object of a derived class:

1. The base class constructor is called first.
2. Then the derived class constructor is called.

This is an important interview question:

> In inheritance, constructors are called from base class to derived class.

### Destructor Calling Order in Inheritance

When the derived-class object is destroyed:

1. The derived class destructor is called first.
2. Then the base class destructor is called.

Destructors are called in the reverse order: derived class first, then base class.

This ensures that the child-specific resources are cleaned up before the parent part of the object is destroyed.

### Modes of Inheritance

In C++, the inheritance mode controls how members of the base class are accessible in the derived class.

The three modes are:

- Public inheritance
- Protected inheritance
- Private inheritance

With public inheritance:

| Parent member | Becomes in child |
| --- | --- |
| `public` | `public` |
| `protected` | `protected` |
| `private` | Not directly accessible |

Use public inheritance when the child is a type of parent.

With protected inheritance:

| Parent member | Becomes in child |
| --- | --- |
| `public` | `protected` |
| `protected` | `protected` |
| `private` | Not directly accessible |

The parent's public members cannot be accessed directly through a child object from outside the class.

With private inheritance:

| Parent member | Becomes in child |
| --- | --- |
| `public` | `private` |
| `protected` | `private` |
| `private` | Not directly accessible |

Private inheritance is less common. It means the child uses the parent internally, but should not be treated as a parent type publicly.

### Types of Inheritance

Do not confuse modes of inheritance with types of inheritance.

The common types are:

#### Single Inheritance

One child inherits from one parent.

```cpp
class A {};
class B : public A {};
```

#### Multilevel Inheritance

A class inherits from another derived class.

```cpp
class A {};
class B : public A {};
class C : public B {};
```

#### Multiple Inheritance

One child inherits from more than one parent.

```cpp
class A {};
class B {};
class C : public A, public B {};
```

#### Hierarchical Inheritance

Multiple child classes inherit from one parent.

```cpp
class A {};
class B : public A {};
class C : public A {};
```

#### Hybrid Inheritance

A combination of two or more inheritance types.

## Polymorphism

Polymorphism means many forms.

It is the ability of an object to take different forms or behave in different ways depending on the context in which it is used.

In simple words:

> One thing can perform different actions in different ways.

For example, `draw()` may work differently for a `Circle`, `Rectangle`, and `Triangle`.

Constructor overloading is an example of compile-time polymorphism.

### Types of Polymorphism

1. Compile-time polymorphism, also called static polymorphism:
   - Function overloading
   - Constructor overloading
   - Operator overloading
2. Run-time polymorphism, also called dynamic polymorphism:
   - Function overriding
   - Virtual functions
   - Inheritance

### Compile-Time vs Run-Time Polymorphism

| Compile-time polymorphism | Run-time polymorphism |
| --- | --- |
| Decision happens before execution | Decision happens during execution |
| Also called static polymorphism | Also called dynamic polymorphism |
| Uses overloading | Uses overriding and virtual functions |
| Faster because compiler already knows which function to call | More flexible because the object type can be decided at run time |
| Example: `add(int, int)` and `add(int, int, int)` | Example: `virtual void show()` |

### Function Overloading

Same function name, but different parameters:

```cpp
#include <iostream>
using namespace std;

class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    int add(int a, int b, int c)
    {
        return a + b + c;
    }
};

int main()
{
    Calculator c;

    cout << c.add(2, 3) << endl;    // Calls add(int, int)
    cout << c.add(2, 3, 4) << endl; // Calls add(int, int, int)

    return 0;
}
```

### Operator Overloading

Operator overloading means giving a special meaning to an operator when it is used with objects of a class.

With operator overloading, we can make `+` work with objects also.

It is a type of compile-time polymorphism because the compiler decides which operator function to call based on the operands.

```cpp
#include <iostream>
using namespace std;

class Number
{
public:
    int value;

    Number(int v)
    {
        value = v;
    }

    // Overloading + operator
    Number operator+(Number n)
    {
        return Number(value + n.value);
    }
};

int main()
{
    Number n1(5);
    Number n2(10);

    Number n3 = n1 + n2; // Calls n1.operator+(n2)

    cout << "Sum = " << n3.value << endl;

    return 0;
}
```

### Run-Time Polymorphism

Run-time polymorphism is also called dynamic polymorphism.

### Function Overriding

Parent and child both contain the same function with different implementation.

The child class function overrides the parent class function.

Function overriding is always inside inheritance. Parent and child classes have the same function with the same parameters but different implementation.

Function overriding with virtual functions is used for run-time polymorphism, also called dynamic polymorphism.

### Overloading vs Overriding

| Overloading | Overriding |
| --- | --- |
| Same class | Parent and child class |
| Same function name | Same function name |
| Different parameters | Same parameters |
| Compile-time polymorphism | Run-time polymorphism |
| `virtual` is not needed | `virtual` is needed for runtime polymorphism |

Function overriding example:

```cpp
#include <iostream>
#include <string>
using namespace std;

class Parent
{
public:
    void getinfo()
    {
        cout << "parent class\n";
    }
};

class Child : public Parent
{
public:
    void getinfo()
    {
        cout << "child class\n";
    }
};

int main()
{
    Child c1;
    c1.getinfo();
    return 0;
}
```

### C++ Virtual Functions

A virtual function is a member function in the base class that can be overridden in derived classes.

Why use virtual functions?

Without `virtual`, C++ decides which function to call based on the pointer type, not the actual object type.

With `virtual`, it checks the actual object the pointer is pointing to.

Or to put it even more simply:

- Without `virtual`: the base function runs, even if the object is from a child class.
- With `virtual`: the child's version runs, like you expect.

Remember:

- Use `virtual` only in the base class.
- Use `override` in the derived class for clarity. It is optional, but recommended.

## Abstraction

Abstraction means hiding unnecessary details and showing only the important features to the user.

For example, when you drive a car, you use the steering wheel, brake, and accelerator. You do not need to know how the engine works internally.

In programming:

```cpp
// User only knows what the function does.
// User does not need to know how it works internally.
```

Example:

```cpp
#include <iostream>
using namespace std;

class Car
{
public:
    void start()
    {
        cout << "Car started" << endl;
    }
};

int main()
{
    Car c;
    c.start(); // User only uses start()
}
```

The user calls `start()`, but does not see the internal engine logic.

### Access Modifiers in Abstraction

Access modifiers help control what the user can access:

```cpp
public      // Can be accessed from anywhere
private     // Can only be accessed inside the same class
protected   // Can be accessed inside the class and derived classes
```

They are often used to implement abstraction.

### Difference Between Data Hiding and Abstraction

#### Data Hiding

Data hiding means protecting class data from direct access.

It is mostly done using `private`.

```cpp
class Student
{
private:
    int marks; // Hidden data
};
```

The user cannot directly access `marks`.

#### Abstraction

Abstraction means hiding unnecessary implementation details and showing only useful features.

```cpp
class Student
{
private:
    int marks; // Hidden internal data

public:
    void setMarks(int m)
    {
        marks = m;
    }

    void showMarks()
    {
        cout << marks << endl;
    }
};
```

The user does not directly change `marks`. They use public functions like `setMarks()` and `showMarks()`.

### Simple Difference

```cpp
// Data hiding:
// Hides data from direct access.

// Abstraction:
// Hides internal implementation details
// and shows only important features to the user.
```

Data hiding is one part of abstraction.

### Abstract Class

An abstract class is a class that cannot create its own object.

It is used as a blueprint for other derived classes.

An abstract class contains at least one pure virtual function.

A pure virtual function has `= 0`.

```cpp
#include <iostream>
using namespace std;

class Animal
{
public:
    virtual void sound() = 0; // Pure virtual function
};

class Dog : public Animal
{
public:
    void sound() override
    {
        cout << "Dog barks" << endl;
    }
};

int main()
{
    Dog d;
    d.sound();

    return 0;
}
```

Output:

```text
Dog barks
```

Important points:

```cpp
// We cannot create an object of an abstract class.

// Animal a;  // Error

// We can create an object of a derived class
// after it implements the pure virtual function.
```

## Static Keyword

### Static Variables

Variables declared as static in a function are created and initialized once in the lifetime of the program.

Static variables in a class are created and initialized once. They are shared by all the objects of the class.

Remember:

- Function `static` is initialized on first call.
- Class `static` must be defined outside, unless using `inline static` in C++17 or newer.
- Both are shared across the entire program lifetime.

Example:

```cpp
#include <iostream>
#include <string>
using namespace std;

// Static example inside function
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

// Static example inside class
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
```

Without `static`, output:

```text
Constructor
Destructor
end of the main func
```

With `static`, output:

```text
Constructor
end of the main func
Destructor
```
