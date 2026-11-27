
#include <iostream>
using namespace std;

/*

Problem #9: Palindrome Number
Difficulty: Easy

QUESTION:

Given an integer x, return true if x is a palindrome, and
false otherwise.

A palindrome is a number that reads the same forwards and
backwards.

Examples:

Input:  x = 121
Output: true

Input:  x = -121
Output: false

Input:  x = 10
Output: false

Constraints:
-2^31 <= x <= 2^31 - 1

Follow-up:
Could you solve it without converting the integer to a string?


APPROACH: MATHEMATICAL DIGIT REVERSAL


1. Negative numbers cannot be palindromes.
2. Store the original number so that we can compare it later.
3. Extract the last digit using x % 10.
4. Append the extracted digit to the reversed number by
   multiplying the reversed number by 10 and adding the digit.
5. Remove the last digit from x using integer division x / 10.
6. Repeat until x becomes 0.
7. Compare the original number with the reversed number.

Mathematical operations used:

x % 10  -> Extracts the last digit.
x / 10  -> Removes the last digit (integer division).
rev * 10 + digit -> Appends a digit to the reversed number.


*/

class Solution {
public:
    bool isPalindrome(int x) {

        // Negative numbers are not palindromes.
        if (x < 0) {
            return false;
        }

        // Preserve the original number for comparison.
        int original = x;

        // Initialize the reversed number.
        // long long helps prevent overflow during reversal.
        long long reversed = 0;

        // Extract and reverse the digits of x.
        while (x > 0) {

            // Extract the last digit.
            int digit = x % 10;

            // Append the digit to the reversed number.
            reversed = reversed * 10 + digit;

            // Remove the last digit from x.
            x = x / 10;
        }

        // If the reversed number equals the original,
        // then x is a palindrome.
        return original == reversed;
    }
};


// Main function for testing the solution locally.
// LeetCode does not require main(), since its platform
// handles the execution and testing of the Solution class.
int main() {

    Solution solution;

    // Test cases
    int testCases[] = {121, -121, 10, 0, 1221, 12321, 123};

    for (int x : testCases) {

        bool result = solution.isPalindrome(x);

        cout << "Input: " << x
             << " | Output: "
             << (result ? "true" : "false")
             << endl;
    }

    return 0;
}
