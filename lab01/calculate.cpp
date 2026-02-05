// calculate.cpp
// Faith Harper
// A481P60

#include <iostream>
using namespace std;

int main() {
 int var1, var2, var3;
 cout << "Please enter 3 numbers." << endl;
 cin >> var1;
 cin >> var2;
 cin >> var3;
 int total = 2*(var1 - 4*var2) + 3*var3;
 cout << "The result of the formula is: ";
 cout << total << endl;
 
 return 0;
} 
