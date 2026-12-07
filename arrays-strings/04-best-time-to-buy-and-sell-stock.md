## Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach

I maintain the minimum stock price encountered so far. For each day, I calculate the potential profit by selling at that day's price and update the maximum profit if it is higher.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

The buying day must come before the selling day. If the prices keep decreasing, the maximum profit remains zero.
