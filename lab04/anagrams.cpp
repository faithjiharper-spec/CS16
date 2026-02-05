#include <iostream>
#include <string>
#include <cctype>
using namespace std;

// Function Declarations

// Pre-Condition: takes in two strings and their size. 
// Post-Condition: "cleans the strings by" replacing upper case with lower case and disregarding
//                 any numerals, puncuation, or spaces
void clean_string (string &str1, string &str2);

// Pre-Condition: takes in two strings
// Post-Condition: verifies whether the two strings are anagrams and returns a booleen 
bool verify_string (string str1, string str2, int size1, int size2);


int main()
{
  // Declare string variables
  string string1, string2;

  // Get input of two strings
  cout << "Enter first string:" << endl;
  getline(cin, string1);
  cout << "Enter second string:" << endl;
  getline(cin, string2);

  // Clean the strings of spaces, numerals, and puncuation
  clean_string(string1, string2);
  
  // Get the sizes of strings	       
  const int string1_size = string1.size();
  const int string2_size = string2.size();

  // Check if the two strings are anagrams and print whether they are to the user
  if (verify_string(string1, string2, string1_size, string2_size))
  {
    cout << "The strings are anagrams." << endl;
  }
  else
  {
    cout << "The strings are not anagrams." << endl;
  }

  return 0;
}

// Function Definitions

void clean_string(string &str1, string &str2)
{ 
  string clean1 = "", clean2 = "";

  int len1 = str1.length();
  // Put only the characters of the str1 into clean1
  for (int i = 0; i < len1; i++)
  {
    // Change upper case to lower case
    if ((str1[i] >= 65) && (str1[i] <= 90))
    {
      str1[i] = tolower(str1[i]);
    }

    // Add characters to the clean1
    if ((str1[i] >= 97) && (str1[i] <= 122))
    {
      clean1 += str1[i];
    }
  }

  int len2 = str2.length();
  // Put only the characters of the str2 into clean2
  for (int i = 0; i < len2; i++)
  {
    // Change upper case to lower case
    if ((str2[i] >= 65) && (str2[i] <= 90))
    {
      str2[i] = tolower(str2[i]);
    }

    // Add characters to the clean2
    if ((str2[i] >= 97) && (str2[i] <= 122))
    {
      clean2 += str2[i];
    }
  }

  str1 = clean1;
  str2 = clean2;
   
  return;
}

bool verify_string(string str1, string str2, int size1, int size2)
{
  // Make sure the the strings are the same size
    if (size1 != size2)
        return false;

    int count1[26] = {0};
    int count2[26] = {0};

    // Count letters in str1
    for (int i = 0; i < size1; i++)
    {
        char c = str1[i];
        int index = c - 'a';
        count1[index]++;
    }

    // Count letters in str2
    for (int i = 0; i < size2; i++)
    {
        char c = str2[i];
        int index = c - 'a';
        count2[index]++;
    }

    // Compare both counting arrays
    for (int i = 0; i < 26; i++)
    {
        if (count1[i] != count2[i])
            return false;
    }

    return true;
}
