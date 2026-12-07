#include <iostream>
using namespace std;

int main()
{
    // Declare double variables
    double celsius, fahrenheit;

    // Ask user to enter temperature
    cout << "Enter temperature in Celsius: ";
    cin >> celsius;

    // Convert Celsius to Fahrenheit
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    // Display the result
    cout << "Temperature in Fahrenheit: "
         << fahrenheit << endl;

    return 0;
}
