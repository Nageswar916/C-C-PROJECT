#include <iostream>
using namespace std;

int main() {
    const int SIZE = 10; // Size of the array
    int values[SIZE];    // Array to hold the values
    int largest;         // Variable to hold the largest value

    // Prompt the user to enter 10 values
    cout << "Enter 10 values:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Value " << (i + 1) << ": ";
        cin >> values[i];
    }

    // Initialize largest with the first element of the array
    largest = values[0];

    // Find the largest value in the array
    for (int i = 1; i < SIZE; i++) {
        if (values[i] > largest) {
            largest = values[i];
        }
    }

    // Display the largest value
    cout << "The largest value is: " << largest << endl;

    return 0;
}
