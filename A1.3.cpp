#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int A1_3()
{
    string userInput;
    cout << "Enter an integer: ";
    cin >> userInput;

    // Check if the input is a valid integer
    if (all_of(userInput.begin(), userInput.end(), ::isdigit))
    {
        // reverse the string to get the reversed integer
        reverse(userInput.begin(), userInput.end());
        cout << "Reversed integer: " << userInput << endl;
    }
    else
    {
        cout << "Invalid input. Please enter a valid integer." << endl;
    }

    return 0;
}