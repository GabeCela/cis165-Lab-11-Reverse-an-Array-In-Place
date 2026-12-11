# cis165-Lab-11-Reverse-an-Array-In-Place

Inputs and Starting Data

• User Inputs: None. The program runs automatically without any input.

• Starting Data & Constants:
	• ARRAY_SIZE = 7 (named constant defining the size of the array).
	• MIN_VALUE = 1 and MAX_VALUE = 100 (named constants defining the inclusive random-value range).
	• Current system time (time(0)) used once to seed the random number generator.

Variables and Arrays

• numbers[ARRAY_SIZE]: An integer array that stores the 7 randomly generated values and is modified directly during the reversal.
• opposite_index: Holds the mirror index from the right end of the array (ARRAY_SIZE - 1 - i).
• temp: Temporary integer variable used to hold one element's value so two elements can be swapped without losing data.

Arrays and Loops

• Population Loop: A for loop runs from index 0 to ARRAY_SIZE - 1 to fill each slot of numbers with a random integer.
• Display Loops: Two separate for loops iterate from 0 to ARRAY_SIZE - 1 to display the array contents before and after the reversal.
• In-Place Reversal Loop: A for loop runs from index 0 up to the midpoint (ARRAY_SIZE / 2), swapping numbers[i] with numbers[ARRAY_SIZE - 1 - i] directly inside the original array.

Expected Output

The program prints two lines to the console:
1. Original array: followed by the 7 random integers separated by spaces.
2. Reversed array: followed by the exact same 7 integers in reverse order.

# Requested Tests Cases

# Test / data	              Expected result
[1,4,9,16,9,7,4,9,11]	[11,9,4,7,9,16,9,4,1]      Temporary SIZE 9; checks odd length.   Verified
[1,2,3,4]               [4,3,2,1];                 Temporary SIZE 4; checks even length.  Verified
[5]                     [5]                        Temporary SIZE 1; no swaps needed.     Verified

Additional array with repeated or negative values	Write the complete expected reverse before running.
Required test cases

[100,40,-9,16,40,7,4,9,11]	[11,9,4,7,40,16,-9,40,100]	Temporary SIZE 9; checks negative integers and repeated.   Verified

Final random-populated array	Every position is the reverse of the recorded original array; final source uses rand() and swaps.
[53 40 4 85 33 70 17]    [17 70 33 85 4 40 53]    SIZE 7: Randon array. Verify it works as expected.

# Explaining the Code

# 1. How do you pair the left and right indices, and where does your loop stop?

• Pairing Left and Right: As the left index i starts at 0 and moves forward (0, 1, 2...), the matching right index is calculated with ARRAY_SIZE - 1 - i, which starts at the last element and steps backward.
• Where the Loop Stops: The loop stops at the midpoint using the condition i < ARRAY_SIZE / 2. Stopping halfway swaps every pair once; continuing past the midpoint would swap the elements a second time and put them back in their original order.

# 2. Trace the first two swaps in the nine-element example.

Fixed array: (ARRAY_SIZE = 9): [1, 4, 9, 16, 9, 7, 4, 9, 11]
• First Swap (i = 0, opposite_index = 8):
	• temp saves numbers[0] (1).
	• numbers[0] becomes numbers[8] (11).
	• numbers[8] becomes temp (1).
	• Array state: [11, 4, 9, 16, 9, 7, 4, 9, 1]
• Second Swap (i = 1, opposite_index = 7):
	• temp saves numbers[1] (4).
	• numbers[1] becomes numbers[7] (9).
	• numbers[7] becomes temp (4).
	• Array state: [11, 9, 9, 16, 9, 7, 4, 4, 1]

# 3. How is changing the array different from printing it backward?

Printing backward only displays the elements from right to left on the screen while leaving the values stored in memory completely untouched. Swapping elements in-place overwrites the actual values inside numbers, so any code that uses numbers[0] later in the program gets the new reversed value.

# 4. How did you check odd length, even length, and a single-element array?

• Odd length (e.g., ARRAY_SIZE = 9): Integer division 9 / 2 equals 4, so the loop runs 4 times (i = 0, 1, 2, 3), swapping the 4 outer pairs and leaving the middle element at index 4 untouched.
• Even length (e.g., ARRAY_SIZE = 10): Integer division 10 / 2 equals 5, so the loop runs 5 times (i = 0, 1, 2, 3, 4), swapping every element with its mirror partner across the center.
• Single-element array (ARRAY_SIZE = 1): Integer division 1 / 2 equals 0, so the condition 0 < 0 is immediately false. The swap loop runs zero times and leaves the single element safely in place.


# Compile and Run

Open the terminal in the folder containing reverse_array.cpp and run:

bash
g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array
./reverse_array
