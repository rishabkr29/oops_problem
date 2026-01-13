#include <iostream>
using namespace std;

struct student{
  int rollnumber;
  string name;
  float marks;
};

int main(){
  student s1;
  s1.rollnumber = 101;
  s1.name = "Rishab";
  s1.marks = 88.5;

  cout << "Student Details"<<endl;
  cout <<"Roll Number:"<<s1.rollnumber<<endl;
  cout <<"Name:"<<s1.name<<endl;
  cout <<"Marks:"<<s1.marks<<endl;

  return 0;

}