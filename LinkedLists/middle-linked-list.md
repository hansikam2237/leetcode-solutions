# Middle of the Linked List (LeetCode 876)

**Difficulty:** Easy  
**Topic:** Linked Lists  
**Status:** Accepted

## Problem Description

Given the head of a singly linked list, return the middle node of the linked list.

If there are two middle nodes, return the second middle node.

## Approach: Slow and Fast Pointers

We use two pointers:

- `slow` moves one node at a time.
- `fast` moves two nodes at a time.

Steps:

1. Initialize both pointers at the head.
2. Move `slow` one step forward.
3. Move `fast` two steps forward.
4. Continue while `fast` and `fast->next` are not NULL.
5. When the loop ends, return `slow`.

## Example

**Input:** `1 → 2 → 3 → 4 → 5`

**Output:** `3 → 4 → 5`

For an even-length list:

**Input:** `1 → 2 → 3 → 4 → 5 → 6`

**Output:** `4 → 5 → 6`

The algorithm returns the second middle node.

## Complexity Analysis

- **Time Complexity:** O(n), because the fast pointer moves through the list.
- **Space Complexity:** O(1), because only two pointers are used.

## Local Test Case

| Test Case | Expected Output | Actual Output |
|---|---|---|
| 1 → 2 → 3 → 4 → 5 | 3 → 4 → 5 | 3 → 4 → 5 |

## LeetCode Result

- **Problem Number:** 876
- **Submission Status:** Accepted
- **Runtime:** 0 ms