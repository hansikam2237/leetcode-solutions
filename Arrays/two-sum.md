# Two Sum – LeetCode 1

**Topic:** Arrays  
**Difficulty:** Easy  
**Language:** C  
**LeetCode:** https://leetcode.com/problems/two-sum/

## Problem Statement

Given an array of integers and a target value, find the indices of two distinct elements whose sum equals the target.

## Approach

We use the Brute Force approach with two nested loops.

1. The outer loop selects the first element.
2. The inner loop checks every element after the selected element.
3. If the sum of both elements equals the target, their indices are returned.
4. If a matching pair is found, the function returns the result immediately.

## Example

**Input:**
```text
nums = [2, 7, 11, 15]
target = 9
```

**Output:**
```text
[0, 1]
```

**Explanation:** The elements 2 and 7 add up to 9. Their indices are 0 and 1.

## Complexity Analysis

- **Time Complexity:** O(n²) – Two nested loops check possible pairs.
- **Auxiliary Space Complexity:** O(1) – No additional data structure is used, excluding the returned array.

## Local Testing

Compiled using GCC and executed successfully.

**Test Case:**
```text
Input: nums = [2, 7, 11, 15], target = 9
Expected Output: [0, 1]
Actual Output: [0, 1]
Result: Passed
```

## Notes

- The same array element cannot be used twice.
- Array indices start from zero.
- The solution uses the brute force technique.
- The problem was successfully submitted on LeetCode.

**LeetCode Submission Status:** Accepted  
**Runtime:** 0 ms  
**LeetCode Test Cases:** 3/3 Passed