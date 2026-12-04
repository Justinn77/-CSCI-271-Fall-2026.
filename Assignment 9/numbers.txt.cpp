#include <iostream>  // This allows meto use cout, cerr, and endl
#include <fstream>   // This allows meto read from and write to files

using namespace std; // Lets you have the ability to use cout, cin, and other standard commands without std::

int main() { // The main function is where the program starts

    // Open the file for reading
    ifstream inFile("numbers.txt"); // Creates an input file stream and opens numbers.txt

    // Check if the file opened
    if (!inFile.is_open()) { // Checks if the file did NOT open successfully
        cerr << "Error opening file." << endl; // Displays an error message
        return 1; // Ends the program because the file could not be opened
    }

    int number; // Creates an integer variable to store each number read from the file
    int sum = 0; // Creates a variable called sum and starts it at 0

    // Read each number and add it to sum
    while (inFile >> number) { // Reads numbers from the file until there is no more data
        sum = sum + number; // Adds the current number to the running total
    } // Ends the while loop

    // Print the final sum
    cout << "Sum: " << sum << endl; // Displays the word Sum followed by the total  // Close the file
    inFile.close(); // Closes numbers.txt after finishing reading

    return 0; // Ends the program successfully
} // Ends the main function
