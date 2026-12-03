
// Justin Brown
// Assignment 7

#include <iostream> // Includes the library for input and output
#include <vector> // Includes the vector library so we can use vectors

using namespace std; // Allows us to use cout, cin, and vector without std consantly being repeated 

int main() { // The main function is where the program begins

    vector<int> grades; // Creates an empty vector that will store integer grades

    int numGrades; // Creates a variable to store how many grades the user wants to enter

    cout << "How many grades? "; // Asks the user how many grades they want to enter

    cin >> numGrades; //Saves the number entered by the user

    for (int i = 0; i < numGrades; i++) { // Repeats the loop until all requested grades have been entered

        int grade; // Creates a variable to temporarily store one grade

        cout << "Enter grade " << i + 1 << ": ";  // Asks the user to enter a grade, displaying the grade number

        cin >> grade; // Reads the grade entered by a user

        grades.push_back(grade); // Adds the grade to the end of the vector
    }

    cout << "Grades: "; // Prints the Grades label

    for (int g : grades) {  // Goes through every grade stored inside the vector

        cout << g << " "; // Prints each grade followed by a space
    }

    cout << endl; // Moves the output to the next line

    int count = grades.size(); // Gets the total number of grades in the vector

    cout << "Count: " << count << endl; // Prints how many grades were entered

    int sum = 0; // Creates a variable to calculate the total of all grades

    int highest = grades[0]; // Assumes the first grade is the highest initially

    for (int g : grades) {  // Goes through every grade in the vector

        sum += g; // Adds the current grade to the total sum

        // Checks whether the current grade is higher than the highest grade
        if (g > highest) {

            highest = g; // Updates highest when a larger grade is found
        }
    }
    double average = static_cast<double>(sum) / count; // Converts sum to a double so the average can include decimal values

    cout << "Average: " << average << endl; // Prints the average grade

    cout << "Highest: " << highest << endl; // Prints the highest grade

    return 0; // Ends the program successfully
}
