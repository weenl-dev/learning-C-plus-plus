/*
========================================
       C++ HOMEWORK: FUNCTIONS & POINTERS
========================================

Requirements:
Write a program that receives two numbers from the user,
adds them, and then displays the result inside main().

Conditions:

1) Create a function n():
   - Receives a number from the user.
   - Uses return to return the number.

2) Create a function k():
   - Receives a Pointer to an int variable.
   - Has a void return type.

3) Inside k():
   - Call n() twice.
   - Store each returned value in a separate variable.
   - Add the two numbers.
   - Store the result in the original variable using the Pointer.

4) Inside main():
   - Create a variable named sum with an initial value of 0.
   - Call k() and pass the address of sum.
   - Print sum after k() finishes.

Restrictions:
- Global Variables are not allowed.
- Returning the result from k() using return is not allowed.
- Do not create another variable named sum inside k().
- Do not print the result inside k().
- The final output must be printed inside main().

Tests:

Test 1:
Input: 7, 5
Expected Output: 12

Test 2:
Input: 20, -8
Expected Output: 12

========================================
Before submitting, ask yourself:

- Why did I use &sum?
- Why did I use *sum?
- Why is the return type of n() int?
- Why is the return type of k() void?

Do not copy the previous solution.
Write the program from scratch.
========================================
*/

#include <iostream>
#include <limits>

void k(int* sum);
int n();

int main() {
    int sum = 0;

    k(&sum);
    std::cout << "\n\n~~~~~The value of sum~~~~~\n\n";

    std::cout << "The sum is: " << sum;

    return 0;
}

void k(int* sum) {
    int x;
    int y;

    std::cout << "Enter a value of x: ";
    x = n();

    std::cout << "The value of x is: " << x;

    std::cout << "\n\n";

    std::cout << "Enter value of y: ";
    y = n();

    std::cout << "The value of y is: " << y;

    *sum = x + y;
}

int n() {
    while (1) {
        int t;
        std::cin >> t;
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "\nPlese, enter a number: ";
            continue;
        }
        return t;
    }
}
