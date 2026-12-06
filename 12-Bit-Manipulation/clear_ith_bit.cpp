/*
Problem: Clear the i-th Bit

Description:
Given two integers n and i, clear the i-th bit in the binary
representation of n.

Clearing a bit means changing its value to 0, regardless of
whether it was originally 0 or 1.

Bit positions are counted from the rightmost bit (Least Significant
Bit), starting from index 0.

Return the resulting integer after clearing the bit.

Approach: Bit Manipulation (Left Shift, NOT and AND Operators)

1. Create a bit mask by left-shifting 1 by i positions:
   mask = (1 << i)

2. Apply the bitwise NOT operator to the mask:
   mask = ~(1 << i)

   This changes the i-th bit to 0 and all other bits to 1.

3. Perform the bitwise AND operation:
   result = n & ~(1 << i)

4. The AND operation clears only the i-th bit:
   - 0 & 1 = 0
   - 1 & 0 = 0
   - Other bits remain unchanged because they are ANDed with 1.

Important Concepts:

1. Left Shift Operator (<<):
   Creates a mask with only the i-th bit set.

2. Bitwise NOT Operator (~):
   Inverts every bit of the mask.

3. Bitwise AND Operator (&):
   Clears a bit when the corresponding mask bit is 0.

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

Mask:
1 << 2 = 0100

Inverted mask:
~0100 = ...1011

Operation:
1101
1011
----
1001

Output:
9

Explanation:
The 2nd bit was initially 1.
The AND operation with the inverted mask changes it to 0.

Therefore, the resulting binary number is 1001,
which is equal to 9 in decimal.

Edge Cases:
1. i = 0: Clears the least significant bit.
2. The i-th bit is already 0: Number remains unchanged.
3. n = 0: Result remains 0.
4. All other bits remain unchanged.
5. Invalid bit position: Must be checked before shifting.

Note:
This implementation assumes non-negative n and a valid bit
position i from 0 to 30 for a 32-bit signed int.
*/


class Solution {
public:
    int clearBit(int n, int i) {
        if (i < 0 || i >= 31) {
            return n;
        }

        return n & ~(1 << i);
    }
};
