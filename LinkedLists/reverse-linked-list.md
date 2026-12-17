# Reverse Linked List (LeetCode 206)

**Difficulty:** Easy  
**Topic:** Linked Lists  
**Status:** Accepted

## Problem Description

Given the head of a singly linked list, reverse the list and return the reversed list.

## Approach: Iterative Method

We use three pointers: `prev`, `current`, and `next`.

1. Initialize `prev` as `NULL` and `current` as the head.
2. Store the next node in `next`.
3. Change `current->next` to point to `prev`.
4. Move `prev` and `current` one step forward.
5. Repeat until `current` becomes `NULL`.
6. Return `prev` as the new head.

## Example

**Input:** `1 → 2 → 3 → 4 → 5`

**Output:** `5 → 4 → 3 → 2 → 1`

## Complexity Analysis

- **Time Complexity:** O(n), because every node is visited once.
- **Space Complexity:** O(1), because only three pointers are used.

## Local Test Case

| Test Case | Expected Output | Actual Output |
|---|---|---|
| 1 → 2 → 3 → 4 → 5 | 5 → 4 → 3 → 2 → 1 | 5 → 4 → 3 → 2 → 1 |

## LeetCode Result

- **Problem Number:** 206
- **Submission Status:** Accepted
- **Runtime:** 0 ms
- **Test Cases Passed:** 3/3