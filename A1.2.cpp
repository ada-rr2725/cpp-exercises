#include <iostream>
#include <vector>

using namespace std;

vector<int> numbersFunction(vector<int> numbers)
{
    for (int i = 0; i < numbers.size(); i++) {
        if (numbers[i] % 2 == 0)
        {
            numbers.erase(numbers.begin() + i);
            i--;
        }
    }

    sort(numbers.begin(), numbers.end());
    return numbers;
}

int A1_2()
{
    vector<int> numbers = {9, 8, 7, 6, 5, 4, 3, 2, 1 ,0};
    vector<int> result = numbersFunction(numbers);
    for (int num : result) {
        cout << num << " ";
    }
    cout << endl;
}