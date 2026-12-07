## Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach

I use a position variable to track where the next non-zero element should be placed. I move all non-zero elements to the beginning of the array while preserving their order, then fill the remaining positions with zeroes.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

The solution modifies the array in place without creating another array. It also handles arrays containing only zeroes or no zeroes.
