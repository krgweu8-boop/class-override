#include <iostream>
#include <string>

using namespace std;

class Animal {

protected:
    string name;
    int age;
public:
    virtual void makeSound() = 0;  
};

class Cow : public Animal {
public:
   void makeSound() override { cout << "Mooo!"; }
};

class Dog : public Animal {
public:
    void makeSound() override { cout << "Woof!"; }
};

int main()
{
    Animal* dog = new Dog();
    Animal* cow = new Cow();

    dog->makeSound();
    cow->makeSound();

    return 0;
}


