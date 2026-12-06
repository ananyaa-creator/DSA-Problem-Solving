/*
Problem: Check Whether a Number is Odd or Even

Description:
Given an integer n, determine whether it is odd or even using
bit manipulation.

Return:
- true if n is odd.
- false if n is even.

Approach: Bit Manipulation (AND Operator)

1. Every integer has a binary representation.
2. The least significant bit (rightmost bit) determines whether
   a number is odd or even.

   - Odd numbers always have their least significant bit set (1).
   - Even numbers always have their least significant bit unset (0).

3. Perform the bitwise AND operation:
   n & 1

4. If the result is 1, the number is odd.
   If the result is 0, the number is even.

Important Concepts:

1. Bitwise AND (&):
   Returns 1 only when both corresponding bits are 1.

2. Binary Representation:
   Odd number  = 1011 (11)
   Even number = 1010 (10)

3. Least Significant Bit (LSB):
   The rightmost bit of a binary number.

Time Complexity: O(1)
Auxiliary Space Complexity: O(1)

Example 1:
Input:
n = 7

Binary representation:
7 = 0111

Operation:
0111
0001
----
0001

Output:
true

Explanation:
The least significant bit is 1, so 7 is odd.

Example 2:
Input:
n = 10

Binary representation:
10 = 1010

Operation:
1010
0001
----
0000

Output:
false

Explanation:
The least significant bit is 0, so 10 is even.

Edge Cases:
1. n = 0: Returns false because 0 is even.
2. n = 1: Returns true because 1 is odd.
3. Negative odd numbers: Return true.
4. Negative even numbers: Return false.

Note:
The bitwise AND operation also works for negative integers
using their signed binary representation.
*/



class Solution {
public:
    bool isOdd(int n) {
        return (n & 1);
    }
};
