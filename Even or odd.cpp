#include <iostream>
using namespace std;

int main()
{
    int number;

    // Ask user to enter a number
    cout << "Enter any number: ";
    cin >> number;

    // Check if number is even or odd
    if (number % 2 == 0)
    {
        cout << number << " is an EVEN number." << endl;
    }
    else
    {
        cout << number << " is an ODD number." << endl;
    }

    return 0;
}
