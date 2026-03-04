#include <iostream>
#include <vector>

using namespace std;

void swapFunctionPtr(int* x, int* y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

void swapFunctionRef(int& x, int& y)
{
    int temp = x;
    x = y;
    y = temp;
}

int A1_7()
{
    cout << "using pointer swap function: " << endl;
    int a = 10;
    int b = 5;

    cout << "a: " << a << ", b: " << b << endl;
    swapFunctionPtr(&a, &b);
    cout << "a: " << a << ", b: " << b << endl;

    cout << "using reference swap function: " << endl;

    int c = 20;
    int d = 15;
    cout << "c: " << c << ", d: " << d << endl;
    swapFunctionRef(c, d);
    cout << "c: " << c << ", d: " << d << endl;

    return 0;
}