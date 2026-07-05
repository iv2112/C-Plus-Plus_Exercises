#include <iostream>

using namespace std;

int main()
{
  int A = 2, B = 3;
  int a;

  cout << "Before swap: A = " << A << ", B = " << B << endl;

  a = A + B;
  B = a - B;
  A = a - A;

  cout << "After swap: A = " << A << ", B = " << B << endl;

  return 0;
}