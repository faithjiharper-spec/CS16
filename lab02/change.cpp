// change.cpp
// Faith Harper
// A481P60

#include <iostream>
#include <string>
using namespace std;

void compute_coins(int amount);
// Precondition: 0 < amount < 100
// Postcondition: The function prints out the number of quarters, dimes and pennies needed to make the amount value.  

int main()
{
  int amount;
  cout << "Enter number of cents (or zero to quit):" << endl;
  cin >> amount;

  //loop until the amount is 0
  while (amount != 0)
  {
    compute_coins(amount);
    cout << "Enter number of cents (or zero to quit):" << endl;
    cin >> amount;
  }    
  return 0;
}

void compute_coins(int amount)
{
  //checks if amount is in bounds
  if (amount < 1 || amount > 99)
  {
    cout << "Amount is out of bounds. Must be between 1 and 99." << endl;
    return;
  }

  cout << amount;
  if (amount == 1)
  {
    cout << " cent ";
  }
  else
  {
    cout << " cents ";
  }
  cout << "can be given in ";

  
  int quarters = amount/25;
  amount %= 25;
  
  int dimes = amount/10;
  amount %= 10;
  
  int pennies = amount;

  string qtext;
  string dtext;
  string ptext;

  if (quarters == 1)
  {
    qtext = "quarter";
  }
  else
  {
    qtext = "quarters";
  }

  if (dimes == 1)
  {
    dtext = "dime";
  }
  else
  {
    dtext = "dimes";
  }


  if (pennies == 1)
  {
    ptext = "penny";
  }
  else
  {
    ptext = "pennies";
  }

 
  
  if (quarters > 0)
  {
    cout << quarters << " " << qtext;
    if (dimes > 0 || pennies > 0)
    {
      cout << ", ";
    }
  }

  if (dimes > 0)
  {
    cout << dimes << " " << dtext;
    if (pennies > 0)
    {
      cout << ", ";
    }
  }

  if (pennies > 0)
  {
    cout << pennies << " " << ptext;
  }
  
  cout << "." << endl;
  return;
}
