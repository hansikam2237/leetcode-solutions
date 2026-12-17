# Binary Search (LeetCode 704)

**Difficulty:** Easy  
**Topic:** Searching and Sorting  
**Status:** Accepted

## Problem Description

Given an array of integers sorted in ascending order and a target value, return the index of the target if it exists. Otherwise, return -1.

The algorithm must have O(log n) runtime complexity.

## Approach: Binary Search

Binary Search repeatedly divides the search area into two halves.

1. Initialize `left` to 0 and `right` to the last index.
2. Calculate the middle index using `left + (right - left) / 2`.
3. If the middle element equals the target, return its index.
4. If the middle element is smaller than the target, search the right half.
5. If the middle element is greater than the target, search the left half.
6. If the search area becomes empty, return -1.

## Example

**Input:** `nums = [-1, 0, 3, 5, 9, 12]`, `target = 9`

**Output:** `4`

**Input:** `nums = [-1, 0, 3, 5, 9, 12]`, `target = 2`

**Output:** `-1`

## Complexity Analysis

- **Time Complexity:** O(log n), because the search area is divided in half during each iteration.
- **Space Complexity:** O(1), because only a few variables are used.

## Local Test Cases

| Test Case | Expected Output | Actual Output |
|---|---|---|
| Target = 9 | 4 | 4 |
| Target = 2 | -1 | -1 |

## LeetCode Result

- **Problem Number:** 704
- **Submission Status:** Accepted
- **Runtime:** 0 ms
- **Test Cases Passed:** 2/2