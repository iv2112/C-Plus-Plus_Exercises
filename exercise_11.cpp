#include <iostream>

using namespace std;

int main()
{
  int y = 2054;

  if ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0))
  {
    cout << "LEAP YEAR";
  }
  else
  {
    cout << "NOT LEAP YEAR";
  }
  return 0;
}