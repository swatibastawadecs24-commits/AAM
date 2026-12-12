# Shifting Letters II

Given a lowercase string `s` and a 2D integer array `shifts`, apply all the shift operations to the string and return the final string.

Each operation is represented as `[start, end, direction]`.

- If `direction = 1`, shift every character in the range one position forward in the alphabet.
- If `direction = 0`, shift every character in the range one position backward in the alphabet.

The alphabet is circular, meaning `z` becomes `a` when shifted forward, and `a` becomes `z` when shifted backward.

**LeetCode:** [2381. Shifting Letters II](https://leetcode.com/problems/shifting-letters-ii/)

## Examples

### Example 1

```text
Input:
s = "az"
shifts = [[0,1,1]]

Output:
"ba"
```

**Explanation:**

Both characters are shifted forward once.

- `a` becomes `b`.
- `z` becomes `a`.

The final string is `"ba"`.

### Example 2

```text
Input:
s = "aaa"
shifts = [[0,2,0],[1,1,1]]

Output:
"zaz"
```

**Explanation:**

- First operation shifts all characters backward, producing `"zzz"`.
- Second operation shifts the middle character forward, producing `"zaz"`.

### Example 3

```text
Input:
s = "xyz"
shifts = [[0,1,1],[1,2,0]]

Output:
"yyy"
```

**Explanation:**

- First operation shifts the first two characters forward, producing `"yzz"`.
- Second operation shifts the last two characters backward, producing `"yyy"`.

## Approach: Difference Array

Instead of updating every character for each operation, we use a Difference Array to efficiently handle range updates.

1. Create a difference array of size `n + 1`.
2. Convert forward shifts into `+1` and backward shifts into `-1`.
3. Update the starting index with the shift value.
4. Update the index after the ending position with the negative shift value.
5. Calculate the prefix sum to find the total shift at each index.
6. Apply the shifts to the original string using modulo 26.

## Complexity Analysis

- **Time Complexity:** `O(n + m)` 
- **Space Complexity:** `O(n)`

Where `n` is the length of the string and `m` is the number of shift operations.

## Key Concepts

- Strings
- Character manipulation
- Difference Array
- Prefix Sum
- Modulo Operation
