/* A1.1.cpp
Consider the following strings: Tokyo, Berlin, Rio, Denver, Helsinki, Nairobi. Create an STL 
container to store these strings. In a main, create the vector, sort the strings in the container 
into ascending alphabetic order, and display the strings to screen. Choose an appropriate 
container to perform these operations.
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int A1_1()
{
    vector<string> cities = {"Tokyo", "Berlin", "Rio", "Denver", "Helsinki", "Nairobi"};
    sort(cities.begin(), cities.end());

    for (string city : cities) {
        cout << city << endl;
    }
}