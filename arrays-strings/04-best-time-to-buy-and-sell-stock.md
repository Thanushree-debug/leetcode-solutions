## Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach

I used a single-pass approach. I maintain the minimum stock price encountered so far and calculate the profit by subtracting it from the current price. I update the maximum profit whenever a better profit is found.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

Buying must happen before selling. If no profitable transaction is possible, the function returns 0.