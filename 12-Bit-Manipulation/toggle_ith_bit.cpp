/*
Problem: Toggle the i-th Bit

Description:
Given two integers n and i, toggle the i-th bit in the binary
representation of n.

Toggling a bit means:
- Change 0 to 1.
- Change 1 to 0.

Bit positions are counted from the rightmost bit (Least Significant
Bit), starting from index 0.

Return the resulting integer after toggling the bit.

Approach: Bit Manipulation (Left Shift and XOR Operator)

1. Create a bit mask by left-shifting 1 by i positions:
   mask = (1 << i)

2. Perform the bitwise XOR operation:
   result = n ^ (1 << i)

3. XOR toggles only the i-th bit:
   - 0 ^ 1 = 1
   - 1 ^ 1 = 0
   - Other bits remain unchanged because XOR with 0
     does not change a bit.

Important Concepts:

1. Left Shift Operator (<<):
   Creates a mask with only the i-th bit set.

2. Bitwise XOR Operator (^):
   Produces 1 when the corresponding bits are different
   and 0 when they are the same.

3. XOR Properties:
   - a ^ 0 = a
   - a ^ 1 toggles a single bit.
   - a ^ a = 0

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

Operation:
1101
0100
----
1001

Output:
9

Explanation:
The 2nd bit was initially 1.
XOR with 1 changes it to 0.

Therefore, the resulting binary number is 1001,
which is equal to 9 in decimal.

Edge Cases:
1. i = 0: Toggles the least significant bit.
2. The i-th bit is 0: It becomes 1.
3. The i-th bit is 1: It becomes 0.
4. n = 0: Result becomes 2^i.
5. Invalid bit position: Must be checked before shifting.

Note:
This implementation assumes non-negative n and a valid bit
position i from 0 to 30 for a 32-bit signed int.
*/


class Solution {
public:
    int toggleBit(int n, int i) {
        if (i < 0 || i >= 31) {
            return n;
        }

        return n ^ (1 << i);
    }
};
