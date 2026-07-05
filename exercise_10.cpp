#include <iostream>

using namespace std;

int main()
{
  int a = 2, b = 44, c = 20;

  if (a > b && a > c)
  {
    cout << a;
  }
  else if (b > a && b > c)
  {
    cout << b;
  }
  else
  {
    cout << c;
  }
  return 0;
}