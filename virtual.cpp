#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() { //virtual
        cout << "Animal sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog barks" << endl;
    }
};

int main() {
    Animal* a = new Dog();
    a->sound();
}
