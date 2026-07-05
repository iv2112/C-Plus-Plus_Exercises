#include <iostream>

using namespace std;

// long long handles larger factorials //

int main()
{
  int n = 5;

  long long factorial = 1;

  if (n == 0)
  {
    cout << "Factorial for 0 is 1" << endl;
  }
  else
  {
    for (int i = n; i >= 1; --i)
    {
      factorial = factorial * i;
    }
    cout << "Factorial of " << n << " is " << factorial << endl;
  }
  return 0;
}