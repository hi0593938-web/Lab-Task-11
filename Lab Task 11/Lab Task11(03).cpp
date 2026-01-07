#include <iostream>
using namespace std;

int main() {
    int n;

    // Ask user for the number of elements
    cout << "Enter the number of elements: ";
    cin >> n;

    int numbers[n];

    // Input numbers from user
    cout << "Enter " << n << " numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    // Assume first number is the largest
    int largest = numbers[0];

    // Loop to find the largest number
    for(int i = 1; i < n; i++) {
        if(numbers[i] > largest) {
            largest = numbers[i];
        }
    }

    // Display the largest number
    cout << "The largest number is: " << largest << endl;

    return 0;
}
