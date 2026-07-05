#include <iostream>

using namespace std;

int main()
{
  double a, b;
  char o;
  cout << "Enter the first number: " << endl;
  cin >> a;
  cout << "Enter the second number: " << endl;
  cin >> b;
  cout << "Enter the operator: " << endl;
  cin >> o;

  if (o == '+')
  {
    cout << a << " + " << b << " = " << a + b;
  }
  else if (o == '-')
  {
    cout << a << " - " << b << " = " << a - b;
  }
  else if (o == '*')
  {
    cout << a << " * " << b << " = " << a * b;
  }
  else if (o == '/')
  {
    cout << a << " / " << b << " = " << a / b;
  }
  else
  {
    cout << "INVALID OPERATOR";
  }
  return 0;
}