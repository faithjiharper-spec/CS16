/*
/ Skeleton File for FUNCTIONS.CPP for CS16, UCSB
/ Copyright © 2026 by Ziad Matni. All rights reserved.
/
*/

// DO NOT MODIFY THESE NEXT 5 LINES - DO NOT ADD TO THEM
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>
using namespace std;

// INCLUDE HEADER FILE(S) HERE:
#include "headers.h"
#include "constants.h"

// The following function is defined for you. ***Do not change it AT ALL.***
//
// Pre-Condition: takes in an ifstream object for input file, 
//              a string for an input filename, an integer array and its size
// Post-Condition: the array will be populated with all the numbers from the input file
void getArray(ifstream& in, string fname, int arr[], int size)
{
    in.open(fname);
    if ( in.fail() ) 
    { 
        cerr << "Input file opening failed.\n"; 
        exit(1); 
    }
    for (int i = 0; i < size; i++)
    {
        in >> arr[i];
    }
}

// 8 functions definitions below:

// Pre-Condition: takes in an integer array and its size.
// Post-Condition: prints all elements in the array.
void print_array (int arr[], int asize)
{
  // loop through each element of array
  for (int i = 0; i < asize; i++)
  {
    // print current element
    cout << arr[i];

    // if not last element, print comma and space
    if (i < (asize - 1))
    {
      cout << ", ";
    }
  }
  cout << endl;
}

// Pre-Condition: takes in an integer array and its size.
// Post-Condition: returns the maximum number in the array.
int maxArray (int arr[], int asize)
{
  // intialize min to be first element
  int max = arr[0];

  // loop through array starting at index 1
  for (int i = 1; i < asize; i++)
  {
    // update max if current element is bigger
    if (max < arr[i])
    {
      max = arr[i];
    }
  }
  return max;
}

// Pre-Condition: takes in an integer array and its size.
// Post-Condition: returns the minimum number in the array.
int minArray (int arr[], int asize)
{
  // intialize min to be first element
  int min = arr[0];

  // loop through array starting at index 1
  for (int i = 1; i < asize; i++)
  {
    // update min if current element is smaller
    if (min > arr[i])
    {
      min = arr[i];
    }
  }
  return min;
}

// Pre-Condition: takes in an integer array and its size.
// Post-Condition: returns the sum of the array.
int sumArray (int arr[], int asize)
{
  // intialize sum to be first element
  int sum = arr[0];

  // loop through array starting at index 1
  for (int i = 1; i < asize; i++)
  {
    // add element to sum
    sum += arr[i];
  }
  return sum;
}

// Pre-Condition: takes in an integer array and its size.
// Post-Condition: prints all the even numbers in the array.
void evensArray (int arr[], int asize)
{
  cout << "Evens: ";

  // loop through each element of array
  for (int i = 0; i < asize; i++)
  {
    // check if number is even
    if ((arr[i] % 2) == 0)
    {
      // print if even with comma and space
      cout << arr[i] << ", ";
    }
  }
  cout << "end" << endl;
}

// Pre-Condition: takes in an integer array and its size
// Post-Condition: prints all the prime numbers in the array.
void primesArray (int arr[], int asize)
{
  cout << "Primes: ";
  
  for (int i = 0; i < asize; i++)
  {
    bool prime = true;

    // check if number is 1 or negative which is not prime
    if(arr[i] <= 1)
    {
      prime = false;
    }

    // check divisibility from 2 up
    for (int n = 2; n < arr[i]; n++)
    {
      if ((arr[i] % n) == 0)
      {
	prime = false;
      }
    }
    if (prime == true)
    {
      cout << arr[i] << ", ";
    }
  }
  cout << "end" << endl;
}

// Pre-Condition: takes in an integer array, its size, and an int target.
//                  This function must be called within AllSearches().
// Post-Condition: if the function finds "target", it returns its index in the array, otherwise it returns -1.
//                  the function only takes ONE integer (at a time) when searching.
int SeqSearch (int arr[], int array_size, int target)
{
  // loop through each element of array
  for (int i = 0; i < array_size; i++)
  {
    // check if number is target
    if (arr[i] == target)
    {
      // print index of target
      return i;
    }
  }
  return -1;
}

// Pre-Condition: runs a loop of SeqSearch() of an array, given the array and its size.
//                  This function has to call on SeqSearch() function.
// Post-Condition: outputs either of the following for every iteration of the loop:
//              Looking for <search parameter>. Not found
//              Looking for <search parameter>. Found at index: <index value>
void AllSearches (int arr[], int array_size)
{
  cout << "Searches:" << endl;

  // loop through each element of array
  for (int i = 0; i < NSEARCHES; i++)
  {
    //get index returned by SeqSearch()
    int index = SeqSearch(arr, array_size, SEARCHES[i]);

    cout << "Looking for " << SEARCHES[i] << ". ";
    
    // check if search was found
    if (index == -1)
    {
      cout << "Not Found!" << endl;
    }
    else
    {
      cout << "Found at index: " << index << endl;
    }
  }
}
