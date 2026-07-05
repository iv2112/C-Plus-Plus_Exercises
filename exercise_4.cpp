#include <iostream>

using namespace std;

// sizeof(data_type) helps to print the no. of bytes in a data type //

int main()
{
  char one = 'S';
  int two = 535;
  double three = 3.574;
  string four = "Darling";
  float five = 4.5;

  cout << sizeof(one) << " byte(s)" << endl;
  cout << sizeof(two) << " byte(s)" << endl;
  cout << sizeof(three) << " byte(s)" << endl;
  cout << sizeof(four) << " byte(s)" << endl;
  cout << sizeof(five) << " byte(s)" << endl;

  return 0;
}