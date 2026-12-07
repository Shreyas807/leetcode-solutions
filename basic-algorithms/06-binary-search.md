## Problem: Binary Search (Easy)

**Link:** https://leetcode.com/problems/binary-search/

### Approach

I use two pointers to represent the current search range. I check the middle element and eliminate half of the range depending on whether the target is smaller or larger. If the target is found, I return its index; otherwise, I return -1.

### Complexity

- Time: O(log n)
- Space: O(1)

### Notes

Binary Search requires the array to be sorted. Using `left + (right - left) / 2` to calculate the middle index helps avoid integer overflow.
