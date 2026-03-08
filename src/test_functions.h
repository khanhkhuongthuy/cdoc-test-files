/**
 * @file test_functions.h
 * @brief Basic function examples for testing
 */

/**
 * Case 1: No parameters, no return
 * Prints a hello message to console
 */
void hello_world();

/**
 * Case 2: One parameter, with return
 * Calculates square of a number
 * @param x Input number
 * @return x * x
 */
int square(int x);

/**
 * Case 3: Multiple parameters
 * Calculates sum of three integers
 * @param a First integer
 * @param b Second integer
 * @param c Third integer
 * @return a + b + c
 */
int add_three(int a, int b, int c);

/**
 * Case 4: String parameter
 * Prints a message to console
 * @param msg Message to print
 */
void print_message(const char* msg);

/**
 * Case 5: Function pointer
 * Applies a function to a value
 * @param func Function pointer (takes int, returns int)
 * @param value Input value
 * @return Result of func(value)
 */
int apply(int (*func)(int), int value);