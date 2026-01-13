#include<iostream>
using namespace std;
// correct Deep copy constructor 
// class Data{
//   public:
//   int* ptr;

//   Data(int v){
//     ptr = new int(v);
//   }

//   Data(const Data& d){  // if you are not using this it will create an crash 
//     ptr = new int(*d.ptr);
//   }
//   ~Data (){
//     delete ptr;
//   }
// };

// int main(){
//   Data d1(10);
//   Data d2=d1; 
// }

// difference between copy constructor and assignment 
class Number {
    int* val;

public:
    Number(int v) {
        val = new int(v);
    }

    Number(const Number& n) {
        val = new int(*n.val);
    }

    Number& operator=(const Number& n) {
        if (this != &n) {
            delete val;
            val = new int(*n.val);
        }
        return *this;
    }

    ~Number() {
        delete val;
    }
};

int main() {
    Number n1(10);
    Number n2(20);
    n2 = n1;   // copy assignment
}
