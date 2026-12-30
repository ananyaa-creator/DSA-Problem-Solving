/*
Problem: Minimum Window Subsequence

Filename: minimum_window_subsequence.cpp

Description:
Given two strings s1 and s2, find the minimum-length substring of s1
such that s2 is a subsequence of that substring.

A subsequence maintains the relative order of characters but does not
require them to be contiguous.

Return the minimum window substring. If multiple windows have the
same minimum length, return the leftmost one.

If no valid window exists, return an empty string.

Approach: Sliding Window + Character Occurrence Indices

1. Handle edge cases:
   - If s2 is empty, return an empty string.
   - If s1 is shorter than s2, return an empty string.

2. Build an unordered_map:
   - Store every character of s1 as a key.
   - Store all positions where that character occurs.
   - Positions are naturally stored in increasing order.

3. Check whether every character required by s2 exists in s1.
   - If any character is missing, no valid subsequence is possible.
   - Return an empty string.

4. Create an index pointer array:
   - Each position in s2 gets its own pointer.
   - ind[j] tracks the next usable occurrence of s2[j]
     in the corresponding occurrence list.

5. Try every possible starting position in s1:
   - Initialize previous = start - 1.
   - Traverse s2 from left to right.

6. Find the next matching character:
   - Look at the occurrence list of s2[j].
   - Skip positions that are less than or equal to previous.
   - The first remaining position is the earliest valid match.
   - Update previous with this matched position.

7. If an occurrence list is exhausted:
   - No later starting position can produce a valid match.
   - Return the best window found so far.

8. Once all characters of s2 are matched:
   - The current window ends at previous.
   - Calculate its length:
       windowLength = previous - start + 1

9. Update the answer:
   - If the current window is shorter than the best window,
     update bestStart and bestLength.
   - Use a strict less-than comparison to preserve the leftmost
     window when multiple windows have equal lengths.

10. Return the minimum window using substr().

Time Complexity:
O(n * m) average time.

Where:
n = length of s1
m = length of s2

- Building the occurrence map takes O(n) average time.
- The outer loop runs at most n times.
- For every starting position, we traverse at most m characters.
- Each occurrence pointer advances at most n times across all
  starting positions.

Therefore, the overall time complexity is O(n * m).

Auxiliary Space Complexity:
O(n + m)

- Occurrence map stores at most n character positions.
- Pointer array requires O(m) space.

Output Space Complexity:
O(n) in the worst case for the returned substring.

Example:
Input:
s1 = "abcdebdde"
s2 = "bde"

Output:
"bcde"

Explanation:
We need to find the shortest substring of s1 in which b, d and e
appear in the same relative order.

The substring "bcde" contains b, d and e in the required order.

Its length is 4, making it the minimum valid window.

Edge Cases:
1. Empty s1: return "".
2. Empty s2: return "".
3. s1 is shorter than s2: return "".
4. A character required by s2 does not exist in s1: return "".
5. No valid subsequence exists: return "".
6. Multiple minimum-length windows: return the leftmost one.
7. Repeated characters in s2: occurrence pointers must independently
   track the required matches.

Important Concepts:
- Sliding Window
- Subsequence Matching
- Hash Map
- Occurrence Indexing
- Greedy Matching
- Two-Pointer Technique

Important Difference:
This problem asks for a minimum window SUBSEQUENCE, not a minimum
window substring containing character frequencies.

The characters of s2 must appear in the same order, but other
characters can exist between them.

The occurrence-index approach avoids repeatedly scanning s1 from
the beginning for every starting position.
*/



class Solution {
public:
    // Match target characters using forward-moving occurrence pointers.
    string minWindow(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();

        // Handle empty strings and impossible length.
        if (m == 0 || n < m) {
            return "";
        }

        // Store all occurrence positions of each character in s1.
        unordered_map<char, vector<int>> indices;

        for (int i = 0; i < n; ++i) {
            indices[s1[i]].push_back(i);
        }

        // Check whether every target character exists in s1.
        for (char c : s2) {
            if (!indices.count(c)) {
                return "";
            }
        }

        // Each target position has its own occurrence-list pointer.
        vector<int> ind(m, 0);

        int bestStart = -1;
        int bestLength = n + 1;

        // Try every possible starting position in s1.
        for (int start = 0; start < n; ++start) {

            int previous = start - 1;

            // Match all characters of s2 in their original order.
            for (int j = 0; j < m; ++j) {

                const vector<int>& positions = indices[s2[j]];

                // Find the earliest occurrence after the previous match.
                while (ind[j] < positions.size() &&
                       positions[ind[j]] <= previous) {
                    ++ind[j];
                }

                // No valid occurrence remains.
                if (ind[j] == positions.size()) {
                    return bestStart == -1
                               ? ""
                               : s1.substr(bestStart, bestLength);
                }

                // Update the last matched position.
                previous = positions[ind[j]];
            }

            // Calculate the current valid window length.
            int windowLength = previous - start + 1;

            // Update only if a strictly smaller window is found.
            // This preserves the leftmost answer in case of a tie.
            if (windowLength < bestLength) {
                bestLength = windowLength;
                bestStart = start;
            }
        }

        // Return the minimum window subsequence.
        return bestStart == -1
                   ? ""
                   : s1.substr(bestStart, bestLength);
    }
};
