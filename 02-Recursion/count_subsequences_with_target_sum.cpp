/*
Problem: Count Subsequences with Target Sum

Description:
Given an array of integers and an integer k, count the number
of subsequences whose sum is equal to k.

A subsequence is formed by selecting zero or more elements from
the array while maintaining their original relative order.

Each element can either be picked or not picked.

Approach: Recursion (Pick / Not Pick)

1. Start from index 0 with the required sum k.
2. At every index, explore two possibilities:

   a. Pick the current element:
      - Include nums[i] in the subsequence.
      - Reduce the remaining target by nums[i].
      - Move to the next index.

   b. Do not pick the current element:
      - Exclude nums[i] from the subsequence.
      - Keep the remaining target unchanged.
      - Move to the next index.

3. Base Case:
   - When all elements have been considered (i == n):
     - Return 1 if the remaining target is 0.
     - Otherwise, return 0.

4. Add the results of both recursive calls:
   - pick represents valid subsequences including nums[i].
   - notPick represents valid subsequences excluding nums[i].

5. Return pick + notPick to get the total count.

Important Concepts:
1. Pick / Not Pick:
   Every element has two choices: include or exclude.

2. Recursion:
   Each recursive call processes the next element.

3. Counting Subproblems:
   Unlike checking whether a subsequence exists, this approach
   explores all possibilities and counts every valid subsequence.

4. Empty Subsequence:
   The empty subsequence is counted when k = 0.

Time Complexity: O(2^n)
Each element has two choices, resulting in 2^n possible
subsequences.

Auxiliary Space Complexity: O(n)
The maximum recursion depth is n.

Example:
Input:
nums = {1, 2, 1}
k = 2

Output:
2

Explanation:
The valid subsequences are:
1. {1, 1} -> Sum = 2
2. {2}    -> Sum = 2

Therefore, the total count is 2.

Edge Cases:
1. Empty array and k = 0: Return 1 (empty subsequence).
2. Empty array and k != 0: Return 0.
3. No subsequence has the target sum: Return 0.
4. Multiple elements have the same value: Count their
   different index-based selections separately.
5. Zero-valued elements: Picking or not picking a zero can
   produce different subsequences with the same sum.
6. Negative elements: Supported because the algorithm does
   not prune based on the remaining target.

Important Note:
The answer can grow exponentially. If the number of valid
subsequences exceeds the range of int, integer overflow may occur.
Use long long if larger counts need to be supported.
*/


class Solution {
    int solve(int i, int k, vector<int>& nums) {

        // Base case
        if (i == nums.size()) {
            return (k == 0) ? 1 : 0;
        }

        // Pick the current element
        int pick = solve(i + 1, k - nums[i], nums);

        // Do not pick the current element
        int notPick = solve(i + 1, k, nums);

        // Total valid subsequences
        return pick + notPick;
    }

public:
    int countSubsequenceWithTargetSum(vector<int>& nums, int k) {
        return solve(0, k, nums);
    }
};
