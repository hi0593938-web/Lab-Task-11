#include <iostream>
using namespace std;

int main() {
    int n;

    // Ask user for number of data with validation
    do {
        cout << "Enter the number of data (1-100): ";
        cin >> n;
        if(n <= 0 || n > 100) {
            cout << "Error! Please enter a number between 1 and 100.\n";
        }
    } while(n <= 0 || n > 100);

    int numbers[n];   // Array to store the numbers
    double sum = 0.0;

    // Input numbers from user
    cout << "Enter " << n << " numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> numbers[i];
        sum += numbers[i];
    }

    // Calculate average
    double average = sum / n;

    // Display result
    cout << "Average of the numbers = " << average << endl;

    return 0;
}
