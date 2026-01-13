#include <iostream>
using namespace std;

// struct Base{
//   int x;
// };

class Base{
// public:
  int x;
};

class Derived : Base{
};

// struct Derived : Base{
// };


int main(){
  Base obj;
  obj.x=10;
  cout<<obj.x<<endl;
  return 0;
}