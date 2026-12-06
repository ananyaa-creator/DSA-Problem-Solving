/*
Problem: Set the Rightmost Unset Bit

Description:
Given a non-negative integer n, set its rightmost unset bit
(bit with value 0) to 1.

Return the resulting integer.

Approach: Bit Manipulation (OR Operator)

1. Use the expression:
   n | (n + 1)

2. Adding 1 to n changes its binary representation:
   - Trailing 1s become 0s.
   - The rightmost 0 becomes 1.
   - Bits to its left remain unchanged.

3. Perform bitwise OR between n and (n + 1).

4. The OR operation sets the rightmost unset bit to 1 while
   keeping all other bits unchanged.

Important Concepts:

1. Bitwise OR (|):
   Returns 1 if at least one of the corresponding bits is 1.

2. Binary Addition:
   Adding 1 flips trailing 1s to 0s and sets the first 0
   encountered from the right to 1.

3. Important Identity:
   n | (n + 1) sets the rightmost unset bit of a non-negative n.

Time Complexity: O(1)
Auxiliary Space Complexity: O(1)

Example 1:
Input:
n = 10

Binary representation:
10 = 1010

Add 1:
11 = 1011

Perform OR:
1010
1011
----
1011

Output:
11

Explanation:
The rightmost unset bit is at index 0.
It changes from 0 to 1.

Example 2:
Input:
n = 7

Binary representation:
7 = 0111

Since all bits are set, adding 1 gives:
8 = 1000

Perform OR:
0111
1000
----
1111

Output:
15

Explanation:
The rightmost unset bit is at index 3.
It changes from 0 to 1.

Edge Cases:
1. n = 0: Returns 1.
2. n = 1: Returns 3.
3. n = 7: Returns 15.
4. n is a power of 2: Sets the next unset bit.
5. Negative numbers: The usual non-negative integer interpretation
   does not apply.

Note:
The expression assumes n is non-negative and n + 1 does not
cause signed integer overflow.
*/



class Solution {
public:
    int setRightmostUnsetBit(int n) {
        return n | (n + 1);
    }
};
