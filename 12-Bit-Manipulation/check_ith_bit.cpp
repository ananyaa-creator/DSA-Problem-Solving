/*
Problem: Check Whether the i-th Bit is Set

Description:
Given two integers n and i, check whether the i-th bit in the
binary representation of n is set (equal to 1) or not.

Bit positions are counted from the rightmost bit (Least Significant
Bit), starting from index 0.

Return:
- true if the i-th bit is 1.
- false if the i-th bit is 0.

Approach: Bit Manipulation (Left Shift and AND Operator)

1. Create a bit mask by left-shifting 1 by i positions:
   mask = (1 << i)

2. Perform the bitwise AND operation between n and mask:
   result = n & (1 << i)

3. If the result is non-zero, the i-th bit is set.
   Otherwise, the i-th bit is not set.

Important Concepts:

1. Left Shift Operator (<<):
   1 << i shifts the binary representation of 1 to the left
   by i positions.

   Example:
   1 << 2 = 00000100

2. Bitwise AND Operator (&):
   The AND operation returns 1 only when both corresponding
   bits are 1.

3. Operator Precedence:
   Always write:
   (n & (1 << i)) != 0

   Parentheses are important because the equality operator
   has higher precedence than the bitwise AND operator.

Time Complexity: O(1)
Auxiliary Space Complexity: O(1)

Example:
Input:
n = 13, i = 2

Binary representation:
13 = 1101

Bit positions:
Index:  3 2 1 0
Bits:   1 1 0 1

Output:
true

Explanation:
1 << 2 = 0100

13 & 4:
1101
0100
----
0100

The result is non-zero, so the 2nd bit is set.

Edge Cases:
1. i = 0: Checks the least significant bit.
2. The i-th bit is 0: Return false.
3. The i-th bit is 1: Return true.
4. n = 0: All bit positions are unset.
5. Invalid bit position: Return false.

Note:
This implementation assumes non-negative n and a valid bit
position i within the range of int (0 to 30).

For negative numbers or wider bit positions, use an unsigned
integer type and an appropriate range check.
*/


class Solution {
public:
    bool checkIthBit(int n, int i) {
        if (i < 0 || i >= 31) {
            return false;
        }

        return (n & (1 << i)) != 0;
    }
};
