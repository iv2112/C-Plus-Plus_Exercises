#include <iostream>

using namespace std;

int main()
{
  int digits = 8;
  int a = 0, b = 1;

  cout << "Fibonacci Series: " << endl;

  if (digits >= 0)
  {
    cout << a;
  }
  if (digits >= 1)
  {
    cout << ", " << b;
  }

  for (int i = 3; i <= digits; i++)
  {
    int nextNumber = a + b;
    cout << ", " << nextNumber;
    a = b;
    b = nextNumber;
  }

  cout << endl;

  return 0;
}