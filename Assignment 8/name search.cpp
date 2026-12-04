
#include <iostream> // Allows me to use cout and cin
#include <string>   // This lets me create and use strings
#include <vector>   // Allows me to create vectors (lists of values)
using namespace std; // Lets me use standard commands without std constantly 

int main() { // The main program starts here 

    
    vector<string> names = {"John", "Maya", "Sam"}; // Stores 3 names in a vector

    string searchName; // Stores the name the user wants to search for
    bool found = false; // Starts as false because we haven't found a name yet until we type it in 

    
    cout << "Search for: "; // Displays a message asking for a name
    getline(cin, searchName); // Reads the entire name, including spaces


    for (int i = 0; i < names.size(); i++) { // Checks each position in the vector

        
        if (names[i] == searchName) { // Compares the stored name with the user's name

            cout << "Found at index " << i << endl; // Prints the position where the name was found

            found = true; // Changes found from false to true
            break; // Stops the loop because the name was found
        } // Closes off the if loop
    } // Closes the function

    
    if (found == false) { // Checks whether the name was never found
        cout << "Not found" << endl; // Displays Not found
    } // Closes the if loop

    return 0; // Ends the program successfully
} // Closes the main function
