/*
Problem: Remove the Last Set Bit

Description:
Given an integer n, remove its rightmost set bit (the first bit
with value 1 when traversing from right to left).

Return the resulting integer after removing the last set bit.

Approach: Bit Manipulation (AND Operator)

1. Use the expression:
   n & (n - 1)

2. Subtracting 1 from n changes its rightmost set bit:
   - The rightmost set bit becomes 0.
   - All bits to its right become 1.
   - Bits to its left remain unchanged.

3. Perform bitwise AND between n and (n - 1).

4. The AND operation clears the rightmost set bit while
   keeping all other bits unchanged.

Important Concepts:

1. Binary Representation:
   A set bit is a bit whose value is 1.

2. Bitwise AND (&):
   Returns 1 only when both corresponding bits are 1.

3. Important Bit Manipulation Identity:
   n & (n - 1) removes the rightmost set bit of n.

Time Complexity: O(1)
Auxiliary Space Complexity: O(1)

Example:
Input:
n = 12

Binary representation:
12 = 1100

Subtract 1:
11 = 1011

Perform AND:
1100
1011
----
1000

Output:
8

Explanation:
The rightmost set bit of 1100 is at index 2.
The operation clears this bit, producing 1000,
which is equal to 8 in decimal.

Edge Cases:
1. n = 0: Returns 0 because there are no set bits.
2. n = 1: Returns 0 because its only set bit is removed.
3. n is a power of 2: Returns 0 because it contains exactly
   one set bit.
4. n has multiple set bits: Only the rightmost set bit is removed.

Important Applications:
1. Counting set bits using Brian Kernighan's Algorithm.
2. Checking whether a number is a power of 2.
3. Efficient bit manipulation problems.

Note:
This implementation assumes n is non-negative.
*/


class Solution {
public:
    int removeLastSetBit(int n) {
        return n & (n - 1);
    }
};
