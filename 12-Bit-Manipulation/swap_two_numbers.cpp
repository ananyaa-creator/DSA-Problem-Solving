/*
Problem: Swap Two Numbers Using XOR

Description:
Given two integer variables, swap their values without using a third
temporary variable. The swap operation is performed using the XOR
(bitwise exclusive OR) operator.

Approach:
1. Perform XOR between a and b and store the result in a.
   - a = a ^ b

2. Recover the original value of a and store it in b.
   - b = a ^ b

3. Recover the original value of b and store it in a.
   - a = a ^ b

Important Concepts:
1. XOR Properties:
   - a ^ a = 0
   - a ^ 0 = a
   - a ^ b = b ^ a (commutative)
   - (a ^ b) ^ b = a

2. XOR allows the original values to be recovered without an
   additional temporary variable.

Time Complexity: O(1)
Auxiliary Space Complexity: O(1)

Example:
Input:
a = 5, b = 7

Output:
a = 7, b = 5

Explanation:
Initially:
a = 5, b = 7

After a = a ^ b:
a = 5 ^ 7 = 2
b = 7

After b = a ^ b:
b = 2 ^ 7 = 5

After a = a ^ b:
a = 2 ^ 5 = 7

Final values:
a = 7, b = 5

Edge Cases:
1. Both numbers are equal: Values remain unchanged.
2. One number is zero: Swap works correctly.
3. Negative integers: XOR swap works for integer values.
4. Both numbers are zero: Values remain zero.

Note:
XOR swap should not be used when both references refer to the same
variable, because it would make that variable zero.
In practical C++ code, std::swap() or a temporary variable is
generally preferred for readability.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void swap(int &a, int &b) {
        a = a ^ b;
        b = a ^ b;
        a = a ^ b;
    }
};
