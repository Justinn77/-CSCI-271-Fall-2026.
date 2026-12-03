
// Justin Brown
// Assignment 7

#include <iostream> // Includes the input annd output so I can use cout and cin

using namespace std; // Allows me to use cout and cin without writing std constantly


int main() { // The main function is where the program starts running

    const int SIZE = 8; // Creates a constant named SIZE with a value of 8

    int arr[SIZE] = {11, 22, 33, 44, 55, 66, 77, 88}; // Creates an array containing 8 numbers in sorted order

    int target; // Creates a variable to store the number a user wants to find 

    cout << "Enter a number to search for: "; // Asks the user to enter a number

    cin >> target; // Stores the number entered by the user in target

    int low = 0; // Sets the starting search index to 0

    int high = SIZE - 1; // Sets the ending search index to 7

    int foundIndex = -1; // Uses -1 to indicate that the number has not been found yet

    while (low <= high) {  // Repeats the search while low is less than or equal to high

        int mid = (low + high) / 2; // Calculates the middle index of the search area

        if (arr[mid] == target) {  // Checks whether the middle array value equals the target

            foundIndex = mid; // Saves the index where the target was found

            break; // Stops the loop because the target has been found
        }

        // Checks whether the middle value is smaller than the target
        else if (arr[mid] < target) {

            low = mid + 1; // Moves the search to the right half of the array
        }

        // Runs when the middle value is greater than the target
        else {

            high = mid - 1; // Moves the search to the left half of the array
        }
    }

    
    if (foundIndex != -1) { // Checks whether foundIndex changed from its original value of -1

        
        cout << target << " found at index " << foundIndex << endl; // Prints the target number and the index where it was found
    }

    else { // Runs when the target was not found in the array

        cout << target << " not found" << endl; // Prints that the number was not found
    }

    return 0; // Ends my program successfully
}
