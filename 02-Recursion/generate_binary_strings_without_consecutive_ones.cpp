/*
Problem: Generate Binary Strings Without Consecutive 1s

Description:
Given an integer n, generate all binary strings of length n
such that no two consecutive characters are 1.

A binary string contains only two possible characters:
'0' and '1'.

Return all valid binary strings in a vector of strings.

Approach: Recursion and Backtracking

1. Start with an empty string and index i = 0.
2. At every position, explore the following choices:

   Choice 1: Append '0'
   - Append '0' to the current string.
   - Recursively generate the remaining positions.
   - Remove the last character after returning (backtracking).

   Choice 2: Append '1'
   - Append '1' only if:
     a. The current string is empty, or
     b. Its last character is not '1'.
   - Recursively generate the remaining positions.
   - Remove the last character after returning.

3. Base Case:
   - When i == n, the string has reached the required length.
   - Add the generated string to the answer vector.
   - Return from recursion.

4. Continue until all valid combinations have been generated.

Important Concepts:

1. Backtracking:
   After exploring a choice, remove the appended character
   so that another choice can be explored independently.

2. Constraint Checking:
   Before appending '1', check whether the previous character
   is also '1'.

3. Recursion Tree:
   Each position has at most two choices, but the constraint
   reduces the number of valid combinations.

4. Fibonacci Relationship:
   The number of valid binary strings follows:
   F(n) = F(n-1) + F(n-2)

   where F(0) = 1 and F(1) = 2.

Time Complexity: O(n * F(n+2))
There are F(n+2) valid strings, and each string takes O(n)
time to construct and store.

Auxiliary Space Complexity: O(n)
The recursion depth and current string require O(n) space.

Output Space Complexity: O(n * F(n+2))
The answer contains F(n+2) strings, each of length n.

Example:
Input:
n = 3

Output:
000
001
010
100
101

Explanation:
All binary strings of length 3 are generated, but strings
containing consecutive 1s are excluded.

For example:
110 is invalid because it contains consecutive 1s.
011 is invalid because it contains consecutive 1s.
111 is invalid because it contains consecutive 1s.

Edge Cases:
1. n = 0: Return a vector containing one empty string.
2. n = 1: Return {"0", "1"}.
3. n = 2: Return {"00", "01", "10"}.
4. Consecutive 1s are never allowed.
5. All-zero string is always valid for n >= 0.

Note:
The order of generated strings follows the recursive choices:
'0' is explored before '1'.
*/


class Solution {
    void solve(int i, int n, string& s, vector<string>& ans) {

        // Base case
        if (i == n) {
            ans.push_back(s);
            return;
        }

        // Choice 1: Append 0
        s.push_back('0');
        solve(i + 1, n, s, ans);
        s.pop_back();

        // Choice 2: Append 1 only if previous character is not 1
        if (s.empty() || s.back() != '1') {
            s.push_back('1');
            solve(i + 1, n, s, ans);
            s.pop_back();
        }
    }

public:
    vector<string> generateBinaryStrings(int n) {
        vector<string> ans;

        // Handle invalid input
        if (n < 0) {
            return ans;
        }

        string s = "";

        solve(0, n, s, ans);

        return ans;
    }
};
