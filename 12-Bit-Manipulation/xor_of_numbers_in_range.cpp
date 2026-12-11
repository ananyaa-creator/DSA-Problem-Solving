/*
Problem: XOR of Numbers in a Given Range

Description:
Given two integers L and R, find the XOR of all integers
in the inclusive range [L, R].

That is, calculate:

L ^ (L + 1) ^ (L + 2) ^ ... ^ R

Approach: Bit Manipulation (Prefix XOR)

Instead of calculating XOR for every number in the range,
use the mathematical pattern of prefix XOR.

1. Define prefixXOR(n) as the XOR of all numbers from 0 to n.

   prefixXOR(n) = 0 ^ 1 ^ 2 ^ ... ^ n

2. The prefix XOR follows a repeating pattern based on n % 4:

   If n % 4 == 0:
       prefixXOR(n) = n

   If n % 4 == 1:
       prefixXOR(n) = 1

   If n % 4 == 2:
       prefixXOR(n) = n + 1

   If n % 4 == 3:
       prefixXOR(n) = 0

3. Use the prefix XOR formula to calculate the range XOR:

   XOR(L, R) = prefixXOR(R) ^ prefixXOR(L - 1)

4. Why does this work?

   prefixXOR(R) =
   0 ^ 1 ^ 2 ^ ... ^ (L-1) ^ L ^ ... ^ R

   prefixXOR(L-1) =
   0 ^ 1 ^ 2 ^ ... ^ (L-1)

   When both are XORed, the common elements cancel because:

   x ^ x = 0

   Therefore, only the elements from L to R remain.

5. If L > R, return 0 because the range is invalid.

Important Concepts:

1. XOR Properties:
   - x ^ 0 = x
   - x ^ x = 0
   - XOR is commutative.
   - XOR is associative.

2. Prefix XOR:
   Stores the cumulative XOR from the beginning up to
   a particular index.

3. Repeating Pattern:
   The XOR from 0 to n repeats in four cases according
   to the remainder when n is divided by 4.

Time Complexity: O(1)
Only two prefix XOR calculations and one XOR operation
are required.

Auxiliary Space Complexity: O(1)
Only a few variables are used.

Example:
Input:
L = 3, R = 6

Output:
4

Explanation:

Calculate prefixXOR(6):

6 % 4 = 2
prefixXOR(6) = 6 + 1 = 7

Calculate prefixXOR(2):

2 % 4 = 2
prefixXOR(2) = 2 + 1 = 3

Now:
XOR(3, 6) = 7 ^ 3
          = 4

Verification:
3 ^ 4 ^ 5 ^ 6 = 4

Edge Cases:
1. L = 0: Returns prefixXOR(R).
2. L = R: Returns L because the range contains one number.
3. L > R: Returns 0.
4. L = 0 and R = 0: Returns 0.
5. Large values: long long is used to support larger integers.

Important Note:
The prefixXOR function returns 0 for n < 0.
This allows the formula to work when L = 0 because
prefixXOR(L - 1) becomes prefixXOR(-1).

The implementation assumes non-negative L and R.
*/

class Solution {
private:
    long long prefixXOR(long long n) {

        // Empty prefix
        if (n < 0) {
            return 0;
        }

        long long remainder = n % 4;

        // Case 1: n % 4 == 0
        if (remainder == 0) {
            return n;
        }

        // Case 2: n % 4 == 1
        if (remainder == 1) {
            return 1;
        }

        // Case 3: n % 4 == 2
        if (remainder == 2) {
            return n + 1;
        }

        // Case 4: n % 4 == 3
        return 0;
    }

public:
    long long findRangeXOR(long long L, long long R) {

        if (L > R) {
            return 0;
        }

        return prefixXOR(R) ^ prefixXOR(L - 1);
    }
};
