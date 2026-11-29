#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() {
        cout << "Base show()" << endl;
    }
};

class Derived : public Base {
public:
    void show() override {
        cout << "Derived show()" << endl;
    }
};

int main() {
    // with normal objects
    // 
    // But not Compile time polymorphism, not run time polymorphism
    Base objB;
    objB.show();
    Derived objD;
    objD.show();

    // when static object and pointer variable
    // 
    // but still not run time polymorphism
    Base *ptrB = & objB;
    Derived *ptrD = & objD;
    ptrB->show();
    ptrD->show();

    // when static object and reference variable
    // 
    // but still not run time polymorphism
    Base & refB = objB;
    Derived & refD = objD;
    refB.show();
    refD.show();
    
    // when dynamic object
    // 
    // but still not run time polymorphism
    Base * b = new Base;
    Derived * d = new Derived;
    b->show();
    d->show();

    // when object of derived class, pointer/reference of base class and have virtual function
    // 
    // and run time polymorphism
    Base objBnew;
    Derived objDnew;
    Base * ptr;
    ptr = & objBnew;
    ptr->show();

    ptr = & objDnew;
    ptr->show();


    return 0;
}


























