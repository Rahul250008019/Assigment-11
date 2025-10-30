
#include <iostream>      // Include input/output stream library
using namespace std;     // Use standard namespace

int main() {
    // Create initial array of size 100
    double* sales = new double[100];    // Dynamically allocate array of 100 doubles
    int currentSize = 100;              // Track current array size
   
    // Prompt user for input
    cout << "Enter sales figures (enter -1 to stop, max " << currentSize << " entries):\n";
    int count = 0;          // Counter for number of entries
    double input;           // Variable to store user input

    // Input loop for initial array
    while(count < currentSize) {
        cout << "Sale " << count + 1 << ": ";   // Display entry number
        cin >> input;                           // Get input from user
        if(input == -1) break;                  // Exit if user enters -1
        sales[count] = input;                   // Store input in array
        count++;                                // Increment counter
    }
   
    // Create new larger array
    double* newSales = new double[200];         // Allocate new array of 200 elements
   
    // Copy data from old to new array
    for(int i = 0; i < currentSize; i++) {
        newSales[i] = sales[i];                 // Copy each element
    }
   
    delete[] sales;                    // Free memory of old array
    sales = newSales;                 // Point to new array
    currentSize = 200;                // Update size tracker
   
    // Notify user of resize
    cout << "\nArray has been resized to " << currentSize << " elements" << endl;
    cout << "You can continue entering more sales figures:" << endl;
   
    // Continue input for expanded array
    while(count < currentSize) {
        cout << "Sale " << count + 1 << ": ";   // Display entry number
        cin >> input;                           // Get input
        if(input == -1) break;                  // Exit on -1
        sales[count] = input;                   // Store input
        count++;                                // Increment counter
    }
   
    // Display all entries
    cout << "\nEntered sales figures:" << endl;
    for(int i = 0; i < count; i++) {
        cout << "Sale " << i + 1 << ": $" << sales[i] << endl;
    }
   
    delete[] sales;     // Free allocated memory before program ends
   
    return 0;           // End program
}