#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int romanToInt(string s) {

        // Map each Roman numeral symbol to its integer value
        unordered_map<char, int> roman = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000}
        };

        // Stores the final integer result
        int result = 0;

        // Traverse the Roman numeral string
        for (int i = 0; i < s.length(); i++) {

            // Get the value of the current symbol
            int current = roman[s[i]];

            // Check if the next symbol exists and is larger
            if (i + 1 < s.length() && current < roman[s[i + 1]]) {

                // Smaller symbol before larger symbol: subtract
                result -= current;

            } else {

                // Otherwise, add the current symbol
                result += current;
            }
        }

        // Return the converted integer
        return result;
    }
};