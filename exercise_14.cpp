#include <iostream>
#include <cmath>

using namespace std;
// use && and || //
int main()
{
  double a = 3, b = 3, c = 3;

  if (a == b && b == c && c == a)
  {
    cout << "EQUILATERAL TRIANGLE";
  }
  else if (a != b && b == c && a != c || b != c && a == c && a != b || c != a && a == b && c != b)
  {
    cout << "ISOSCELES TRIANGLE";
  }
  else
  {
    cout << "SCALENE TRIANGLE";
  }

  return 0;
}