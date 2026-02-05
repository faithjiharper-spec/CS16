#include <iostream> // for cout, cin, endl
#include <cmath>    // for pow -- the only one you're allowed to use from this lib
#include <iomanip>  // for setprecision, setw -- the only ones you're allowed to use from this lib
using namespace std;

// FUNCTION DECLARATIONS:
void bubbleSort(int *array, int size);
double average(int *array, int size);
double median(int* array, int size);
double stddev(int* array, int size);

int main() {
    // Sets the printing of floating-point numbers
    // to show only 2 places after the decimal point
    cout << fixed << showpoint;
    cout << setprecision(2);
    
    // Creating dynamic array for grades and size variable
    int *grades = NULL;
    int num_grades;

    // Getting the number of grades to be entered from user
    cout << "Enter number of grades: ";
    cin >> num_grades;
    
    // exits program if the number of grades is 0 or less
    if (num_grades < 1) {
        cerr << "Error!\n";
        exit(1);
    }
    
    // Create a new dynamic array of ints
    grades = new int[num_grades];
    
    // Get input of grades and put the input into the array
    cout << "Enter grades (each on a new line):" << endl;
    for (int i=0; i<num_grades; i++) {
        cin >> grades[i];
    }
    
    // get statistic results from functions
    double grade_average = average(grades, num_grades);
    double grade_median = median(grades, num_grades);
    double grade_stddev = stddev(grades, num_grades);
    
    // print the statistics
    cout << "Here are some statistics:" << endl;
    cout << setw(9) << "Average: " << grade_average << endl;
    cout << setw(9) << "Median: " << grade_median << endl;
    cout << setw(9) << "StdDev: " << grade_stddev << endl;
   
   // deletes dynamic array and gives memory back to heap
    delete []grades;
    grades = NULL;

    return 0;
}


// Function Definitions

// Pre-Condition:: It takes in a dynamic int array and its size
// Post-Condition: It sorts the array in ascending order of its values
void bubbleSort(int *array, int size) {
  int temp;
  for (int i = size-1; i >= 0; i--) {
    for (int j = 1; j <= i; j++) {
      if (array[j-1] > array[j]) {
        temp = array[j-1];
        array[j-1] = array[j];
        array[j] = temp;
      } // if
    } // for j
  } // for i
}

// Pre-Condition: It takes in a dynamic int array and its size
// Post-Condition: returns the average of the array
double average(int *array, int size) {
    double avg = 0;
    
    // Sum all elements in array
    for (int i=0; i<size; i++) {
        avg += array[i];
    }
    // divide the sum by size to get the average
    avg /= size;
    
    return avg;
}


// Pre-Condition:: It takes in a dynamic int array and its size
// Post-Condition: returns the median of the array
double median(int* array, int size) {
    double med;
    
    // Sort array in ascending order of its values
    bubbleSort(array, size);
    
    // Check if the size is even or odd. Then assign the median based on that
    if ((size % 2) == 0) {
        med = ((array[(size/2)]) + (array[(size/2) - 1]))/(2.0);
    }
    else {
        med = array[(size - 1)/2];
    }
    
    return med;
}


// Pre-Condition:: It takes in a dynamic int array and its size
// Post-Condition: returns the standard deviation of the array
double stddev(int* array, int size) {
    double std;
    double avg = 0;
    // variable for summation part of the standard deviation equation
    double summation = 0;
    // variable for part of the standard deviation equation
    double N = (1.0/(size-1));
    
    // If the size is 1 return 0
    if (size == 1) {
        return 0.0;
    }
    
    // Sum all elements in array
    for (int i=0; i<size; i++) {
        avg += array[i];
    }
    // divide the sum by size to get the average
    avg /= size;

    // calculate the summation part of the standard deviation equation
    for (int i=0; i<size; i++) {
        summation += pow((array[i] - avg), 2);
    }
    std = pow((N*summation), (0.5));
    
    return std;
}



