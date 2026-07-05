#include <iostream>

using namespace std;

int main()
{
  double p, r, t;

  cout << "Enter the principal: " << endl;
  cin >> p;
  cout << "Enter the rate: " << endl;
  cin >> r;
  cout << "Enter the time: " << endl;
  cin >> t;

  cout << "The simple interest is " << p * r * t / 100 << endl;

  return 0;
}