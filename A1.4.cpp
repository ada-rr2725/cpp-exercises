/*
Write declarations for the following: a pointer to a character, an array of 10 integers, a 
reference to an array of 10 integers, a pointer to an array of character strings, a pointer to a 
pointer to a character, a constant integer, a pointer to a constant integer, and a constant 
pointer to an integer. Initialize each one.
*/

#include <iostream>

using namespace std;

int A1_4()
{
    char* myChar = new char('R');

    int myIntList[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    int (&myIntListReference)[10] = myIntList;

    const char* stringArray[2] = {"Hello", "World!"};
    const char** stringArrayPtr = stringArray;

    const int myConstInt = 42;

    const int* myPtrToConstInt = &myConstInt;

    int* const myConstPtrToInt = new int(64);

    cout << "pointer to char: " << *myChar;
    cout << endl;

    cout << "array of 10 int: ";
    for (int i : myIntList)
    {
        cout << i << " ";
    }
    cout << endl;

    cout << "ref to array of 10 int: ";
    for (int i : myIntListReference)
    {
        cout << i << " ";
    }
    cout << endl;

    cout << "pointer to array of char strings: ";
    for (int i = 0; i < 2; i++)
    {
        cout << stringArray[i] << " ";
    }
    cout << endl;

    cout << "pointer to a pointer to a char: ";
    cout << stringArrayPtr;
    cout << endl;

    cout << "const int: ";
    cout << myConstInt;
    cout << endl;

    cout << "pointer to const int: ";
    cout << myPtrToConstInt;
    cout << endl;

    cout << "constant pointer to an int: ";
    cout << myConstPtrToInt;
    cout << endl;

    return 0;
}
