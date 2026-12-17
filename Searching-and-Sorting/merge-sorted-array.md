# Merge Sorted Array (LeetCode 88)

**Difficulty:** Easy  
**Topic:** Searching and Sorting  
**Status:** Accepted

## Problem Description

Given two integer arrays, `nums1` and `nums2`, sorted in non-decreasing order, merge them into one sorted array.

The final sorted array must be stored inside `nums1`.

The first `m` elements of `nums1` contain valid values, and the remaining `n` positions are available for the merged elements.

## Approach: Three Pointers (Merge from the End)

We use three pointers:

- `i` points to the last valid element of `nums1`.
- `j` points to the last element of `nums2`.
- `k` points to the last available position in `nums1`.

Steps:

1. Initialize `i = m - 1`, `j = n - 1`, and `k = m + n - 1`.
2. Compare the elements at `nums1[i]` and `nums2[j]`.
3. Place the larger element at `nums1[k]`.
4. Move the corresponding pointer backward.
5. Continue until all elements of `nums2` are copied.
6. The resulting array is sorted.

## Example

**Input:**

- `nums1 = [1, 2, 3, 0, 0, 0]`
- `m = 3`
- `nums2 = [2, 5, 6]`
- `n = 3`

**Output:** `[1, 2, 2, 3, 5, 6]`

## Complexity Analysis

- **Time Complexity:** O(m + n), because each element is processed at most once.
- **Space Complexity:** O(1), because merging is performed directly inside `nums1`.

## Local Test Cases

| Test Case | Expected Output | Actual Output |
|---|---|---|
| [1,2,3] and [2,5,6] | [1,2,2,3,5,6] | [1,2,2,3,5,6] |
| [1] and [] | [1] | [1] |
| [] and [1] | [1] | [1] |

## LeetCode Result

- **Problem Number:** 88
- **Submission Status:** Accepted
- **Runtime:** 0 ms
- **Test Cases Passed:** 3/3