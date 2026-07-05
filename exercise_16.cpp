#include <iostream>

using namespace std;

int main()
{
  int n = 5;
  int pr;

  cout << "Multiplication table for " << n << endl;

  for (int i = 1; i <= 10; i++)
  {
    pr = n * i;

    cout << n << " x " << i << " = " << pr << endl;
  }

  return 0;
}