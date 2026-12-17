# Valid Anagram (LeetCode 242)

**Difficulty:** Easy  
**Topic:** Strings  
**Status:** Accepted

## Problem Description

Given two strings `s` and `t`, return `true` if `t` is an anagram of `s`. Otherwise, return `false`.

An anagram contains the same characters with the same frequency, but the characters may be arranged in a different order.

## Approach: Frequency Array

1. First, check whether both strings have the same length.
2. Create an integer array of size 26, initialized to zero.
3. Increase the count for every character in the first string.
4. Decrease the count for every character in the second string.
5. If all array values are zero, the strings are anagrams. Otherwise, they are not.

## Example

**Input:**
- `s = "anagram"`
- `t = "nagaram"`

**Output:** `true`

**Input:**
- `s = "rat"`
- `t = "car"`

**Output:** `false`

## Complexity Analysis

- **Time Complexity:** O(n), where n is the length of the strings.
- **Space Complexity:** O(1), because the frequency array always contains 26 elements.

## Local Test Cases

| Test Case | Expected Output | Actual Output |
|---|---|---|
| anagram, nagaram | true | true |
| rat, car | false | false |

## LeetCode Result

- **Problem Number:** 242
- **Submission Status:** Accepted
- **Runtime:** 0 ms
- **Test Cases Passed:** 2/2