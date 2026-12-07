## Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach

I used a frequency array of 26 integers to count the lowercase English letters. I increment the count for each character in the first string and decrement it for each character in the second string. If all counts are zero, the strings are anagrams.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

Strings with different lengths cannot be anagrams. The frequency array works because the problem restricts the input to lowercase English letters.
