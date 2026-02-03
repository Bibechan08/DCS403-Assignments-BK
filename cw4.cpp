#include <iostream>
#include <cstdlib>  
#include <ctime>    

using namespace std;

int main() {
    int lottery[6];  // Array to store 6 unique numbers

    srand(time(0));  // Seed the random number generator

    for (int i = 0; i < 6; i++) {
        int num;
        bool duplicate;

        // Generate a unique number
        do {
            num = rand() % 50 + 1;  // Random number from 1 to 50
            duplicate = false;

            // Check if the number is already in the array
            for (int j = 0; j < i; j++) {
                if (lottery[j] == num) {
                    duplicate = true;
                    break;  // Exit inner loop if duplicate found
                }
            }
        } while (duplicate);

        // Store the unique number
        lottery[i] = num;
    }

    // Print the lottery numbers
    cout << "Your lottery numbers are: ";
    for (int i = 0; i < 6; i++) {
        cout << lottery[i] << " ";
    }
    cout << endl;

    return 0;
}