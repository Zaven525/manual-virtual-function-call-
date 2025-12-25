#include <iostream>

using F = void(*)(void*);

class Base
{
    virtual void foo() 
    {
        std::cout << "Foo Base" << std::endl;
    }

    virtual void bar() 
    {
        std::cout << "Bar Base" << std::endl;
    }

};


class Derived : public Base
{
    virtual void foo() override
    {
        std::cout << "Foo Derived" << std::endl;
    }

    virtual void bar() override
    {
        std::cout << "Bar Derived" << std::endl;
    }

};


int main()
{
    
    Base* obj =  new Derived;
    void** ptr = *(void***)obj;
    F f1 = (F)ptr[0];
    F f2 = (F)ptr[1];
    
    f2(obj);


    return 0;
}