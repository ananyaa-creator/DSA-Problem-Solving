/*
Problem: Longest Substring with At Most K Distinct Characters

Filename: longest_substring_with_at_most_k_distinct_characters.cpp

Description:
Given a string s and an integer k, find the length of the longest
substring that contains at most k distinct characters.

A substring is a contiguous sequence of characters.

Approach: Sliding Window + Hash Map

1. Initialize two pointers:
   - l = 0: left boundary of the window.
   - r = 0: right boundary of the window.

2. Use an unordered_map to store the frequency of each character
   inside the current window.

3. Expand the window:
   - Add s[r] to the frequency map.
   - Increase its frequency.

4. If the number of distinct characters exceeds k:
   - Shrink the window from the left.
   - Decrease the frequency of s[l].
   - If its frequency becomes zero, erase it from the map.
   - Move l forward.
   - Continue until the window contains at most k distinct characters.

5. Update maxLen:
   - Calculate the current window length using r - l + 1.
   - Store the maximum length found.

6. Move r forward and repeat until the string is traversed.

7. Return maxLen.

Time Complexity:
O(n) average time.
Each character is added to and removed from the window at most once.
Hash map operations take O(1) average time.

Auxiliary Space Complexity:
O(min(n, alphabet size)).
The map stores at most the distinct characters present in the window.

Example:
Input:
s = "aababbca", k = 2

Output:
5

Explanation:
The longest substring containing at most 2 distinct characters is
"aabab", which has length 5.

Edge Cases:
1. Empty string: return 0.
2. k = 0: return 0.
3. k = 1: find the longest substring containing only one distinct character.
4. k >= number of distinct characters in the string: return s.length().
5. All characters identical: return s.length() when k >= 1.

Important Concepts:
- Sliding Window
- Two Pointers
- Variable-size Window
- Hash Map / Frequency Counting

Pattern Recognition:
Use this approach when you need the longest substring satisfying
a condition based on the number of distinct characters.

*/

class Solution {
public:
    int kDistinctChar(string& s, int k) {
        int n = s.size();

        // Handle invalid or trivial cases.
        if (k <= 0 || n == 0) {
            return 0;
        }

        int l = 0, r = 0;
        int maxLen = 0;

        // Stores the frequency of characters in the current window.
        unordered_map<char, int> mpp;

        while (r < n) {

            // Expand the window by including s[r].
            mpp[s[r]]++;

            // Shrink the window if distinct characters exceed k.
            while (mpp.size() > k) {

                mpp[s[l]]--;

                // Remove characters whose frequency becomes zero.
                if (mpp[s[l]] == 0) {
                    mpp.erase(s[l]);
                }

                l++;
            }

            // Update the maximum valid window length.
            maxLen = max(maxLen, r - l + 1);

            // Move the right pointer forward.
            r++;
        }

        return maxLen;
    }
};
