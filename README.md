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

