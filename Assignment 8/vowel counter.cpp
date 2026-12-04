#include <iostream> // Allows input and output 
#include <string> // Allows me to use strings
using namespace std; // This stops me from using std at every line for the code to run

int main() { // Program starts running here 

    string sentence; // This stores the users name 
    int count = 0; //  This starts the vowel at zero

    cout << "Enter a sentence: "; //  Asks the user to write a center  
    getline(cin, sentence); // Reads the entire sentence 

    for (int i = 0; i < sentence.length(); i++) { //Checks each character that is written 

        char ch = tolower(sentence[i]); // Converts to lowercase

        if (ch == 'a' || ch == 'e' || ch == 'i' || //Checks for vowels
            ch == 'o' || ch == 'u') { //Checks the remaining vowels 

            count++; // Adds 1 when a vowel is found 
        } // closes the if loop
    } // Closes the function

    cout << "Vowels: " << count << endl;// it displays the vowel total

    return 0; // Ends the program successfully
} 
