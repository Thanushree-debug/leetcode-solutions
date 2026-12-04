## Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach

I used a frequency counting technique with an array of size 26. I increment the count for each character in the first string and decrement it for each character in the second string. If all counts are zero, both strings are anagrams.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

Both strings must have the same length and character frequencies to be anagrams. This approach works for lowercase English letters.