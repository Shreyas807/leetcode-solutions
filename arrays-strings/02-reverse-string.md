## Problem: Reverse String (Easy)

**Link:** https://leetcode.com/problems/reverse-string/

### Approach

I used two pointers, one starting at the beginning and one at the end of the character array. I swap the characters and move both pointers inward until they meet.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

A single-character array is already reversed. The loop condition `left < right` prevents unnecessary swaps.
