## Problem: Two Sum (Easy)

**Link:** https://leetcode.com/problems/two-sum/

### Approach

I used the Hash Table approach to solve this problem efficiently. For each element, I calculate its complement by subtracting the current number from the target. I search for that complement in the hash table. If it exists, I return the stored index and the current index. Otherwise, I store the current number and its index.

### Complexity

- Time: O(n) average
- Space: O(n)

### Notes

A hash table helps reduce the time complexity from O(n²) in the brute-force approach to O(n) on average. The same array element must not be used twice, so each element is checked before it is inserted.