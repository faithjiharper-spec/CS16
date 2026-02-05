// Calculator.cpp
// By: Faith Harper
// Created on: 1/19/2026
#include <iostream>
#include <cstdlib>
using namespace std;
// Usage: ./calculate int char int
// char can be one of 4 things: + - x or %
int main( int argc, char *argv[] )
{
// PART 1: Check to see if the number of arguments is correct
  if (argc != 4)
  {
    cerr << "Number of arguments is incorrect." << endl;
    exit(1);
  }
  
// PART 2: Convert arguments into integers (only those that need it!)
  int num1 = atoi(argv[1]);
  int num2 = atoi(argv[3]);
  char op = argv[2][0];

// PART 3: Check for illegal operations like divide by zero...
  if (op != '+' && op != '-' && op != 'x' && op != '%')
  {
    cerr << "Bad operation choice." << endl;
    exit(1);
  }
    
  if (op == '%' && num2 == 0)
  {
    cerr << "Cannot divide by zero." << endl;
    exit(1);
  }

// PART 4: Do the appropriate calculations,
  if (op == '+')
    cout << num1 + num2 << endl;
  else if (op == '-')
    cout << num1 - num2 << endl;
  else if (op == 'x')
    cout << num1 * num2 << endl;
  else if (op == '%')
    cout << num1 % num2 << endl;
  
return 0;
}
