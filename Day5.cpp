#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        // If the array is empty, there is no common prefix
        if (strs.empty()) {
            return "";
        }

        // Use the first string as our reference
        string first = strs[0];

        // Check each character in the reference string
        for (int i = 0; i < first.length(); i++) {

            // Compare the current character with every other string
            for (int j = 1; j < strs.size(); j++) {

                // If a string ends before this index, or its character
                // differs from the reference, the prefix ends here
                if (i >= strs[j].length() || strs[j][i] != first[i]) {

                    // Return all characters before the mismatch
                    return first.substr(0, i);
                }
            }
        }

        // If no mismatch was found, the first string is the prefix
        return first;
    }
};