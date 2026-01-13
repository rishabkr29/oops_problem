#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() = 0;   // Pure virtual
};   
class Circle : public Shape {
public:
    void draw() {
        cout << "Drawing circle" << endl;
    }
};

int main() {
    Shape* s = new Circle();
    s->draw();
}
