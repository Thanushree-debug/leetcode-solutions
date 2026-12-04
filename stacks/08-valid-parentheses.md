## Problem: Valid Parentheses (Easy)

**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach

I used a Stack data structure to check whether the brackets are valid. Opening brackets are pushed onto the stack. When a closing bracket appears, I compare it with the top element of the stack. If they match, I pop the element. Otherwise, the string is invalid.

### Complexity

- Time: O(n)
- Space: O(n)

### Notes

A stack follows the Last In, First Out (LIFO) principle. The string is valid only when all opening brackets are correctly matched and the stack is empty at the end.