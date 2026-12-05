/*
Problem: Check Subsequence Sum

Description:
Given an array of integers and an integer k, determine whether
there exists a subsequence whose sum is equal to k.

A subsequence is formed by selecting zero or more elements from
the array while maintaining their original relative order.

Each element can either be picked or not picked.

Approach: Recursion (Pick / Not Pick)

1. Start from index 0 with the required sum k.
2. At every index, explore two possibilities:

   a. Pick the current element:
      - Subtract arr[i] from the required sum.
      - Move to the next index.
      - This choice is considered when arr[i] <= k
        (assuming all array elements and k are non-negative).

   b. Do not pick the current element:
      - Keep the required sum unchanged.
      - Move to the next index.

3. Base Case:
   - If all elements have been considered (i == n):
     - Return true if the remaining sum is 0.
     - Otherwise, return false.

4. If either the pick or not-pick recursive call returns true,
   a valid subsequence exists.

5. If both choices return false, return false.

Important Concepts:
1. Pick / Not Pick:
   Every element has two choices: include it or exclude it.

2. Recursion:
   Each recursive call processes the next array element.

3. Backtracking:
   Different subsequences are explored through independent
   recursive calls.

4. Boolean Short-Circuiting:
   Once a valid subsequence is found, further exploration is
   unnecessary.

Time Complexity: O(2^n)
Each element has two choices, resulting in at most 2^n
recursive possibilities.

Auxiliary Space Complexity: O(n)
The maximum recursion depth is n.

Example:
Input:
arr = {1, 2, 3, 4}
k = 5

Output:
true

Explanation:
One valid subsequence is {1, 4}.
Its sum is 1 + 4 = 5.

Another valid subsequence is {2, 3}.

Edge Cases:
1. Empty array and k = 0: Return true (empty subsequence).
2. Empty array and k != 0: Return false.
3. k = 0 with non-negative elements: Return true because
   the empty subsequence has sum 0.
4. No subsequence has the required sum: Return false.
5. Multiple subsequences have the required sum: Return true.
6. Zero-valued elements: They can be picked or not picked.

Important Note:
The condition arr[i] <= k is valid only when all array elements
and k are non-negative.

For arrays containing negative numbers, this condition must be
removed because a negative or larger positive element may still
participate in a subsequence whose total sum is k.
*/



class Solution {
    bool solve(int i, int k, vector<int>& arr) {

        // Base case: all elements have been considered
        if (i == arr.size()) {
            return (k == 0);
        }

        // Pick the current element
        if (arr[i] <= k) {
            if (solve(i + 1, k - arr[i], arr)) {
                return true;
            }
        }

        // Not pick the current element
        if (solve(i + 1, k, arr)) {
            return true;
        }

        return false;
    }

public:
    bool checkSubsequenceSum(vector<int>& nums, int k) {
        return solve(0, k, nums);
    }
};
