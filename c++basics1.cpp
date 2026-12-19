#include <iostream>
using namespace std;
int main()
{
  int age = 25;
  int marks = -200;
  char grade = 'a';
  bool isadult = false;
  float cgpa = 8.9;
  double price = 99.2999998;
  std::cout << "hello world \n"
            << "pawan kumar\n";
  std::cout << " hello world" << endl
            << "hello" << endl;
  cout << "hello pawan kumar\n";
  cout << "****\n"
       << "***\n"
       << "**\n"
       << "*\n";
  int a = 10;
  int b = 5; // This is single comment
  cout << "a=" << a << endl
       << "b=" << b << "\n"; /*This is a multi line comment*/
  cout << "size of int=" << sizeof(int) << endl;
  cout << "size of char=" << sizeof(char) << "\n";
  cout << "size of bool=" << sizeof(bool) << endl
       << "size of float=" << sizeof(float) << "\n"
       << "size of double=" << sizeof(double) << endl;

  return 0;
}