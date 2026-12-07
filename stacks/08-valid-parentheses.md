## Problem: Valid Parentheses (Easy)

**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach

I use a stack to store opening brackets. When a closing bracket appears, I check whether it matches the most recent opening bracket. If the brackets don't match or the stack is empty, I return false. The string is valid only if the stack is empty at the end.

### Complexity

- Time: O(n)
- Space: O(n)

### Notes

The stack follows the Last In, First Out principle. This ensures that nested brackets are checked in the correct order. An empty string is valid because it contains no unmatched brackets.
