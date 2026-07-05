#include <iostream>

using namespace std;

int main()
{
  double num1, num2, num3;
  cout << "Enter the first number: " << endl;
  cin >> num1;
  cout << "Enter the second number: " << endl;
  cin >> num2;
  cout << "Enter the third number: " << endl;
  cin >> num3;

  cout << "The average of the numbers is: " << (num1 + num2 + num3) / 3 << endl;

  return 0;
}