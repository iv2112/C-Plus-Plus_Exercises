#include <iostream>

using namespace std;

// temp is used for temporary variable //

int main()
{
  int A = 15, B = 25;
  int temp;

  cout << "Before swap: A = " << A << ", B = " << B << endl;

  temp = A;
  // A's value assigned to temp //
  A = B;
  // A's value assigned to B //
  B = temp;
  // B's value assigned to temp //

  /*
  temp = v1
  v1 = v2
  v2 = temp
  */

  cout << "After swap: A = " << A << ", B = " << B << endl;

  return 0;
}