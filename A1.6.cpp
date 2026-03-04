#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

string reverseString(string inputString)
{
    string stringToReverse = inputString;
    reverse(stringToReverse.begin(), stringToReverse.end());
    return stringToReverse;
}

int A1_6()
{
    string inputString;

    while (true)
    {
        cout << "Enter string (type 'quit' to exit): ";
        getline(cin, inputString);

        if (inputString.find("quit") != string::npos)
        {
            break;
        }

        inputString = reverseString(inputString);

        cout << "Reversed: " << inputString << endl;
    }

    return 0;
}