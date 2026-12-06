/*
Problem: Set the i-th Bit

Description:
Given two integers n and i, set the i-th bit in the binary
representation of n to 1.

Bit positions are counted from the rightmost bit (Least Significant
Bit), starting from index 0.

Return the resulting integer after setting the bit.

Approach: Bit Manipulation (Left Shift and OR Operator)

1. Create a bit mask by left-shifting 1 by i positions:
   mask = (1 << i)

2. Perform the bitwise OR operation between n and the mask:
   result = n | (1 << i)

3. The OR operation sets the i-th bit to 1:
   - 0 | 1 = 1
   - 1 | 1 = 1

4. All other bits remain unchanged because they are ORed with 0.

Important Concepts:

1. Left Shift Operator (<<):
   Shifts 1 to the left by i positions to create a mask.

   Example:
   1 << 2 = 0100

2. Bitwise OR Operator (|):
   Sets a bit to 1 if at least one of the corresponding bits is 1.

3. Idempotent Operation:
   Setting an already-set bit does not change the number.

Time Complexity: O(1)
Auxiliary Space Complexity: O(1)

Example:
Input:
n = 9, i = 2

Binary representation:
9 = 1001

Bit positions:
Index:  3 2 1 0
Bits:   1 0 0 1

Mask:
1 << 2 = 0100

Operation:
1001
0100
----
1101

Output:
13

Explanation:
The 2nd bit was initially 0.
The OR operation sets it to 1.

Therefore, the resulting binary number is 1101,
which is equal to 13 in decimal.

Edge Cases:
1. i = 0: Sets the least significant bit.
2. The i-th bit is already 1: Number remains unchanged.
3. n = 0: Result is 2^i.
4. All other bits remain unchanged.
5. Invalid bit position: Must be checked before shifting.

Note:
This implementation assumes non-negative n and a valid bit
position i from 0 to 30 for a 32-bit signed int.
*/


class Solution {
public:
    int setBit(int n, int i) {
        if (i < 0 || i >= 31) {
            return n;
        }

        return n | (1 << i);
    }
};
