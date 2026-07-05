#include <iostream>

using namespace std;

int main()
{
  double num1;
  double num2;

  cout << "Enter the first number: " << endl;
  cin >> num1;
  cout << "Enter the second number: " << endl;
  cin >> num2;

  cout << "Results -" << endl;
  cout << "Sum: " << num1 + num2 << endl;
  cout << "Difference: " << num1 - num2 << endl;
  cout << "Product: " << num1 * num2 << endl;
  cout << "Quotient: " << num1 / num2 << endl;

  return 0;
}