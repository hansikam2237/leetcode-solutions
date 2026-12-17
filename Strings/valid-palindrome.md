# Valid Palindrome – LeetCode 125

## Problem

Given a string, check whether it is a palindrome after converting uppercase letters to lowercase and removing all non-alphanumeric characters.

## Approach

1. Initialize two pointers: `left` at the beginning and `right` at the end.
2. Move `left` forward while it points to a non-alphanumeric character.
3. Move `right` backward while it points to a non-alphanumeric character.
4. Convert both characters to lowercase and compare them.
5. If they are different, return `false`.
6. Move both pointers towards the center.
7. If all characters match, return `true`.

## Examples

| Input | Output |
|---|---|
| `"A man, a plan, a canal: Panama"` | true |
| `"race a car"` | false |
| `" "` | true |

## Complexity Analysis

- Time Complexity: O(n), because the string is traversed once.
- Space Complexity: O(1), because only two pointers are used.

## Local Test Cases

| Test | Input | Output |
|---|---|---|
| 1 | `"A man, a plan, a canal: Panama"` | true |
| 2 | `"race a car"` | false |
| 3 | `" "` | true |

## LeetCode Result

- Problem Number: 125
- Difficulty: Easy
- Language: C
- Submission Status: Accepted
- Runtime: 0 ms
- Test Cases Passed: 3/3

## Notes

The two-pointer technique compares characters from both ends while ignoring spaces and special characters.
