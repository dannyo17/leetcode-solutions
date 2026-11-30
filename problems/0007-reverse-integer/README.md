\# 7. Reverse Integer

\[LeetCode link](https://leetcode.com/problems/reverse-integer/)



\*\*Difficulty:\*\* Medium · \*\*Language:\*\* C++



\## Approach

Pop the last digit with x % 10 and push it onto the result with rev \* 10 + digit.

Since 64-bit integers aren't allowed, check for overflow before each push by comparing rev against INT\_MAX / 10 and INT\_MIN / 10.



\## Complexity

\- Time: O(log |x|)

\- Space: O(1)

