#include <iostream>

using namespace std;

int main()
{
  int num = 123456, reversed_num = 0;

  cout << "Original number: " << num << endl;

  while (num > 0)
  {
    int digit = num % 10;
    reversed_num = reversed_num * 10 + digit;
    num /= 10;
  }

  cout << "Reversed number: " << reversed_num << endl;

  return 0;
}