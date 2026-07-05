#include <iostream>

using namespace std;

int main()
{
  double g;
  cout << "Enter your grade: " << endl;
  cin >> g;

  if (g >= 90)
  {
    cout << "Grade A";
  }
  else if (g >= 80)
  {
    cout << "Grade B";
  }
  else if (g >= 70)
  {
    cout << "Grade C";
  }
  else if (g >= 60)
  {
    cout << "Grade D";
  }
  else
  {
    cout << "Grade F";
  }
  return 0;
}