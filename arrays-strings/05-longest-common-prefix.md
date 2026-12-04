## Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach

I compare characters of the first string with the corresponding characters of all other strings. If a mismatch or the end of a string is reached, I return the matching prefix.

### Complexity

- Time: O(n × m), where n is the number of strings and m is the length of the shortest string.
- Space: O(m) for the returned prefix.

### Notes

If the strings have no common starting characters, the function returns an empty string.