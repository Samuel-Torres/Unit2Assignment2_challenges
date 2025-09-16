#include <iostream>
using namespace std;

// Challenge 5:

int main()
{
    // Store the values
    int num1 = 28, num2 = 32, num3 = 37, num4 = 24, num5 = 33;

    // Calculate sum
    int sum = num1 + num2 + num3 + num4 + num5;

    // Calculate average
    double average = sum / 5.0; // use 5.0 to ensure floating-point division

    // Display result
    cout << "The average is: " << average << endl;

    return 0;
}