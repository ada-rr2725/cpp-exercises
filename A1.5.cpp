#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

int A1_5()
{
    vector<string> acceptedMovies;
    vector<string> rejectedMovies;

    while (true)
    {
        string inputMovieTitle;
        int inputMovieDuration;

        cout << "Enter movie title: ";
        getline(cin, inputMovieTitle);

        cout << "Enter movie duration: ";
        cin >> inputMovieDuration;
        cin.ignore();

        if (((inputMovieTitle.find("happy") != string::npos) || (inputMovieTitle.find("Happy") != string::npos)) && inputMovieDuration < 70)
        {
            acceptedMovies.push_back(inputMovieTitle);
            break;
        }
        else
        {
            rejectedMovies.push_back(inputMovieTitle);
        }
    }

    cout << "Accepted Movies: " << endl;
    for (string movie : acceptedMovies)
    {
        cout << "- " << movie << endl;
    }

    cout << "\nRejected Movies: " << endl;
    for (string movie : rejectedMovies)
    {
        cout << "- " << movie << endl;
    }
    
    return 0;
}