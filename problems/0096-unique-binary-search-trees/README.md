96\. Unique Binary Search Trees



Difficulty: Medium · Language: C++



Approach



Pick a value r as the root. Everything smaller (r - 1 values) must go in the left subtree, and everything larger (n - r values) in the right subtree. The count only depends on how many nodes are in each side, not their actual values, so dp\[i] = number of BSTs with i nodes. For each root, multiply left and right possibilities and sum: dp\[n] = Σ dp\[r-1] \* dp\[n-r] for r = 1..n (these are the Catalan numbers).



Complexity

Time: O(n²)

Space: O(n)

