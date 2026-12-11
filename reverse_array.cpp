#include <iostream>
#include <cstdlib>  // For srand() and rand()
#include <ctime>    // For time()

using namespace std;

int main() {
    // Named constants for array size and random value range
    const int ARRAY_SIZE = 7;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 100;

    int numbers[ARRAY_SIZE];

    // Seed the random number generator once
    srand(static_cast<unsigned int>(time(0)));

    // Populate the array with random integers in the range [1, 100]
    for (int i = 0; i < ARRAY_SIZE; i++) {
        numbers[i] = (rand() % (MAX_VALUE - MIN_VALUE + 1)) + MIN_VALUE;
    }

    // Display the original array
    cout << "Original array: ";
    for (int i = 0; i < ARRAY_SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    // Reverse the array in-place by swapping opposite ends up to the midpoint
    for (int i = 0; i < ARRAY_SIZE / 2; i++) {
        int opposite_index = ARRAY_SIZE - 1 - i;
        int temp = numbers[i];
        numbers[i] = numbers[opposite_index];
        numbers[opposite_index] = temp;
    }

    // Display the reversed array
    cout << "Reversed array: ";
    for (int i = 0; i < ARRAY_SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
