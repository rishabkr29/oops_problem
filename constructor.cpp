#include <iostream>
using namespace std;

// class Car{
//   public:
//    Car(){
//     cout << "car object created"<<endl;
//    }
// };

//constuctor + Data initialization
// class Number {
//   public:
//   int x;
//   Number(){
//     // cout <<"constructor is called"<<endl;
//     x=10;
//   }
// };

// int main(){
//   Number n;
//   cout <<n.x<<endl;
//   return 0;
// }

//Parameterized constructor 

// class Number {
// public:
//     int x;

//     Number(int value) {
//         x = value;
//     }
// };

// int main() {
//     Number n1(5);
//     Number n2(20);

//     cout << n1.x << " " << n2.x << endl;
// }

//consturctor called multiple times


class Test {
public:
    Test() {
        cout << "Constructor called" << endl;
    }
};

int main() {
    Test a, b, c;
}