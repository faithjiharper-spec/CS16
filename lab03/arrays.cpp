/*
/ Skeleton File for ARRAYS.CPP for CS16, UCSB
/ Copyright © 2026 by Ziad Matni. All rights reserved.
/
*/

// DO NOT MODIFY THESE NEXT 6 LINES - DO NOT ADD TO THEM
#include <iostream> // for cout, cin
#include <fstream>  // for ifstream
#include <cstdlib>  // for exit
using namespace std;
#include "headers.h"    // contains the function declarations
#include "constants.h"  // contains 4 global variables

int main( )
{
    // DO NOT MODIFY THESE NEXT 3 LINES - DO NOT ADD TO THEM
    ifstream ifs;
    int size = MAXSIZE, array[MAXSIZE];
    getArray(ifs, FILENAME, array, size);

    // print array
    print_array(array, size);

    // find and print max of array
    int max = maxArray(array, size);
    cout << "Max = " << max << endl;

    // find and print min of array
    int min = minArray(array, size);
    cout << "Min = " << min << endl;

    // find and print sum of array
    int sum = sumArray(array, size);
    cout << "Sum = " << sum << endl;

    // print even numbers
    evensArray(array, size);

    // print prime numbers
    primesArray(array, size);

    // run searches
    AllSearches(array, size);
    
    return 0;
}


