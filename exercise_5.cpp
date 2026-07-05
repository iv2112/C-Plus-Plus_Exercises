#include <iostream>

using namespace std;

int main()
{
  char character;
  cout << "Enter a character: " << endl;
  cin >> character;

  int asciiValue = (int)character;
  // code to change char to ascii value //

  cout << "The ASCII Value of the character " << character << " is " << asciiValue << endl;

  return 0;
}