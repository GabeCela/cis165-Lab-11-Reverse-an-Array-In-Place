AI Reflection

# Tools: 
I used Google AI to draft the initial code structure.

# One Decision: 
I chose to swap elements in-place up to ARRAY_SIZE / 2 using a temporary variable instead of creating a second array or printing backward. 
This approach directly modifies the original array in memory and prevents double-swapping elements back to their starting positions.

# Specific Check: 
I compiled with g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array with zero warnings.
I mofified the code to use a fix array for testing.
I tested the fixed 9-element array {1, 4, 9, 16, 9, 7, 4, 9, 11}. The output 11 9 4 7 9 16 9 4 1 confirmed that all outer pairs swapped and the middle element (9) stayed in place.
I also tested different ARRAY_SIZE

# Learning: 
I can now write in-place array swap loops using mirror indices (ARRAY_SIZE - 1 - i), 
I got help from the AI to clarify how srand(static_cast<unsigned int>(time(0))) prevents type-conversion warnings.
I still need to practice tracing boundary conditions on my own before running the compiler.
