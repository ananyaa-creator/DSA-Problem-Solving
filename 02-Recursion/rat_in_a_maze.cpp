/*
Problem: Rat in a Maze

Description:
Given an n x n grid, a rat starts at (0, 0) and wants to reach
(n-1, n-1).

- 1 represents an open cell through which the rat can move.
- 0 represents a blocked cell.
- The rat can move in four directions: Down (D), Left (L),
  Right (R), and Up (U).

Find all possible paths from the starting cell to the destination.
A cell cannot be visited more than once in a single path.

Approach: Backtracking (DFS)

1. Start from cell (0, 0).
2. Check if the current cell is the destination.
   - If yes, add the current path to the answer.
3. Explore all four directions in the order D, L, R, U.
4. For every neighbouring cell, check:
   - It is within grid boundaries.
   - It is not visited.
   - Its value in the grid is 1.
5. Mark the current cell as visited before exploring a valid move.
6. Recursively explore the neighbouring cell by adding its direction
   to the current path.
7. Backtrack by unmarking the current cell after returning from recursion.
8. If the starting cell is blocked, return an empty vector.

Important Concepts:
1. DFS explores paths by going as deep as possible.
2. Backtracking explores alternatives by undoing previous choices.
3. Visited matrix prevents revisiting cells and forming cycles.
4. Direction arrays represent movement:
   D = (+1, 0)
   L = (0, -1)
   R = (0, +1)
   U = (-1, 0)

Time Complexity:
O(4^(n*n)) in the worst case, as each cell can have up to four
possible directions. This is a loose upper bound.

Auxiliary Space Complexity:
O(n*n) for the visited matrix and O(n*n) maximum recursion depth.

Output Space Complexity:
O(P*n*n), where P is the number of valid paths, since each path
can contain at most n*n - 1 moves.

Example:
Input:
n = 4

Grid:
1 0 0 0
1 1 0 1
1 1 0 0
0 1 1 1

Output:
DDRDRR
DRDDRR

Explanation:
The rat starts at (0, 0) and reaches (3, 3) through two valid paths:
1. DDRDRR
2. DRDDRR

Edge Cases:
1. Starting cell is blocked: Return an empty vector.
2. Destination is blocked: Return an empty vector.
3. No valid path exists: Return an empty vector.
4. n = 1 and grid[0][0] = 1: Return a vector containing an empty path.
5. Multiple possible paths: Return all valid paths.
6. Cyclic paths: Prevent revisiting cells using the visited matrix.

Note:
The starting cell is marked as visited before beginning DFS.
The destination is added to the answer as soon as it is reached.
The direction order D, L, R, U determines the order of generated paths.
*/


class Solution {
    void solve(int i, int j, vector<vector<int>>& a, int n,
               vector<string>& ans, string move,
               vector<vector<int>>& vis, int di[], int dj[]) {

        // Destination reached
        if (i == n - 1 && j == n - 1) {
            ans.push_back(move);
            return;
        }

        // Direction order: Down, Left, Right, Up
        string dir = "DLRU";

        for (int ind = 0; ind < 4; ind++) {
            int nexti = i + di[ind];
            int nextj = j + dj[ind];

            // Check boundaries, visited status and blocked cells
            if (nexti >= 0 && nextj >= 0 &&
                nexti < n && nextj < n &&
                !vis[nexti][nextj] &&
                a[nexti][nextj] == 1) {

                // Mark current cell as visited
                vis[i][j] = 1;

                // Explore the next cell
                solve(nexti, nextj, a, n, ans,
                      move + dir[ind], vis, di, dj);

                // Backtrack
                vis[i][j] = 0;
            }
        }
    }

public:
    vector<string> findPath(vector<vector<int>>& m, int n) {
        vector<string> ans;

        // Handle invalid or empty grid
        if (n <= 0 || m.empty() || m[0].empty()) {
            return ans;
        }

        // Starting or destination cell is blocked
        if (m[0][0] == 0 || m[n - 1][n - 1] == 0) {
            return ans;
        }

        vector<vector<int>> vis(n, vector<int>(n, 0));

        // Direction arrays: D, L, R, U
        int di[] = {+1, 0, 0, -1};
        int dj[] = {0, -1, +1, 0};

        // Mark starting cell as visited
        vis[0][0] = 1;

        solve(0, 0, m, n, ans, "", vis, di, dj);

        return ans;
    }
};
