## Problem: Reverse a String (Easy)

**Link:** https://leetcode.com/problems/reverse-string/

### Approach

I used the Two Pointer approach. One pointer starts at the beginning of the character array, and the other starts at the end. I swap the characters at both positions and move the pointers towards each other until they meet.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

The string is reversed in place without using an additional array. This makes the solution space-efficient.