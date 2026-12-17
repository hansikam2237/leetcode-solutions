# Best Time to Buy and Sell Stock – LeetCode 121

## Problem
Given an array of stock prices, find the maximum profit possible by buying on one day and selling on a different future day. If no profit is possible, return 0.

## Approach
1. Initialize `minPrice` with the first day's price.
2. Initialize `maxProfit` to 0.
3. Traverse the array from the second day.
4. Calculate the profit using the current price minus the minimum price.
5. Update `maxProfit` if a higher profit is found.
6. Update `minPrice` if a lower price is found.
7. Return `maxProfit`.

## Example
Input: `[7, 1, 5, 3, 6, 4]`

Output: `5`

Explanation: Buy at price 1 and sell later at price 6. Maximum profit = 6 - 1 = 5.

## Complexity Analysis
- Time Complexity: O(n), because the array is traversed once.
- Space Complexity: O(1), because only a fixed number of variables are used.

## Local Test Cases

| Test | Input | Output |
|---|---|---|
| 1 | `[7,1,5,3,6,4]` | 5 |
| 2 | `[7,6,4,3,1]` | 0 |

## LeetCode Result
- Problem Number: 121
- Difficulty: Easy
- Language: C
- Submission Status: Accepted
- Runtime: 0 ms

## Notes
The algorithm keeps track of the lowest price seen so far and calculates the best possible profit at each step.
