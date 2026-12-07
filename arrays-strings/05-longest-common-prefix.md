## Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach

I start with the first string as the prefix and compare it with each remaining string. Whenever the characters differ, I shorten the prefix. The final prefix is the longest string shared by all input strings.

### Complexity

- Time: O(n × m)
- Space: O(m)

### Notes

If the first string is empty or the strings have no common characters, the result is an empty string.
