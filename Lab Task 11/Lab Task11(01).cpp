#include <iostream>
using namespace std;

int main() {
    int numbers[5];   // Array to store 5 numbers
    int sum = 0;

    // Input 5 numbers from user
    cout << "Enter 5 numbers: ";
    for(int i = 0; i < 5; i++) {
        cin >> numbers[i];
    }

    // Calculate sum
    for(int i = 0; i < 5; i++) {
        sum += numbers[i];
    }

    // Display sum
    cout << "Sum of the numbers = " << sum << endl;

    return 0;
}
