\# 3947. Maximum Sale Items

\[LeetCode link](https://leetcode.com/problems/maximum-number-of-items-from-sale-ii/?envType=daily-question\&envId=2026-11-28)



\*\*Difficulty:\*\* Medium · \*\*Language:\*\* C++



\## Approach

Each purchased copy of item i can give one free copy until it runs out of valid targets (d\[i] = number of other items whose factor is divisible by factor\[i]).

That turns every purchase into either a "double" (2 items) or a "single" (1 item).

Take the cheapest doubles while their price is under 2 × the cheapest price, then spend the remaining budget on singles.



\## Complexity

\- Time: O(n log n)

\- Space: O(n)

