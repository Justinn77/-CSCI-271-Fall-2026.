#include <iostream> // Allows us to use cout and endl
using namespace std; // Allows us to use standard commands without std::

void swapValues(int* a, int* b) { // Creates a function that receives two integer pointers

    int temp = *a; // Temporarily saves the first value

    *a = *b; // Changes the first value to the second value

    *b = temp; // Changes the second value to the saved first value
}

int main() { // Main function where the program starts

    int numbers[5] = {85, 90, 78, 92, 88}; // Creates an array containing 5 numbers

    swapValues(&numbers[0], &numbers[4]); // Passes the addresses of the first and last elements to swapValues

    for (int i = 0; i < 5; i++) { // Loops through all 5 elements in the array

        cout << numbers[i] << " "; // Prints each number followed by a space
    }

    return 0; // Ends the program successfully
}
