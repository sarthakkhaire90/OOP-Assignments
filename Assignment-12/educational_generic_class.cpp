#include <iostream>
using namespace std;
template <typename T>
class student {
public:
  T name;
  T marks;
  T cgpa;

void display() {
  cout << "-----Student Information-----" << endl;
  cout << "Name: " << name << endl;
  cout <<"Marks: " << marks << endl;
  cout <<"CGPA: " << cgpa << endl;
  }
};

int main() {
  student<string,int,float> s1;
  student<string,int,float> s2;
  student<string,int,float> s3;

  s1.name = "sarthak";
  s1.marks = 88;
  s1.cgpa = 8.9f;

  s2.name = "om";
  s2.marks = 70;
  s2.cgpa = 9.0f;

  s3.name = "Soham";
  s3.marks = 75;
  s3.cgpa = 9.5f;

  s1.display();
  s2.display();
  s3.display();

  return 0;
