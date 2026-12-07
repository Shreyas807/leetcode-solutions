## Problem: Two Sum (Easy)

**Link:** https://leetcode.com/problems/two-sum/

### Approach

I used a brute-force approach to check every possible pair of numbers. If their sum equals the target, I return their indices. This approach is simple and works for the given constraints.

### Complexity

- Time: O(n²)
- Space: O(1)

### Notes

The second index must always be greater than the first index. Starting the inner loop at i + 1 prevents checking the same element twice.
