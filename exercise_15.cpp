#include <iostream>

using namespace std;

int main()
{
  int n = 10;
  int sum = 0;

  for (int i = 1; i <= 10; i++)
  {
    sum = sum + i;
  }

  cout << "The sum of natural numbers till " << n << " is " << sum << endl;

  return 0;
}