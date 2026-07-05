#include <iostream>

using namespace std;

int main()
{
  double length;
  double breadth;

  cout << "Enter the length of the rectangle: " << endl;
  cin >> length;
  cout << "Enter the breadth of the rectangle: " << endl;
  cin >> breadth;

  cout << "The area of the rectangle is " << 2 * (length + breadth) << endl;

  return 0;
}