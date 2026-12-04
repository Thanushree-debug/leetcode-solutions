## Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach

I used the Two Pointer technique. I move all non-zero elements to the beginning of the array while maintaining their original order. After that, I fill the remaining positions with zeros.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

The solution modifies the original array in place without using an additional array. The relative order of non-zero elements is preserved.