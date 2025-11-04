# Remove Linked List Elements

## Problem Statement

Given the `head` of a linked list and an integer `val`, remove all the nodes of the linked list that has `Node.val == val`, and return *the new head*.

### Example 1:
```
Input: head = [1,2,6,3,4,5,6], val = 6
Output: [1,2,3,4,5]
```

### Example 2:
```
Input: head = [], val = 1
Output: []
```

### Example 3:
```
Input: head = [7,7,7,7], val = 7
Output: []
```

### Constraints:
- The number of nodes in the list is in the range `[0, 10^4]`.
- `1 <= Node.val <= 50`
- `0 <= val <= 50`

**LeetCode Problem:** [203. Remove Linked List Elements](https://leetcode.com/problems/remove-linked-list-elements/)

---

## Solution Explanation

This solution uses a dummy head node and a single traversal to remove all nodes with the target value:

- **Dummy head**: Create a stack-allocated dummy node whose `next` points to the original `head`. This simplifies edge cases where the real head must be removed.
- **Single pointer walk**: Use a `current` pointer starting at the dummy. While `current->next` exists, check `current->next->val`:
  - If it matches `val`, unlink and `free` that node.
  - Otherwise, advance `current`.

At the end, return `dummy.next` as the new head. This approach handles removals uniformly, including consecutive matches at the beginning, middle, and end of the list.

---

## Code

```c
struct ListNode* removeElements(struct ListNode* head, int val) {
    if (!head) return NULL;

    struct ListNode dummy, *current;
    dummy.next = head;
    current = &dummy;

    while (current->next) {
        if (current->next->val == val) {
            struct ListNode *rmv = current->next;
            current->next = rmv->next;
            free(rmv);
        } else {
            current = current->next;
        }
    }

    return dummy.next;
}
```

---

## Complexity Analysis

### Time Complexity
**O(n)** - We traverse the list once with a single pointer.

### Space Complexity
**O(1)** - Constant extra space using the dummy node and a few pointers.

---

## Tags

`#leetcode` `#leetcode203` `#linkedlist` `#removelinkedlistelements` `#cprogramming` `#datastructures` `#algorithms` `#problemsolving` `#coding` `#programming`

---

## LeetCode Ranking

*Update this section with your actual LeetCode submission statistics:*
- **Runtime:** *Your runtime percentile*
- **Memory:** *Your memory usage percentile*
- **Submission Ranking:** *Your ranking/top percentage*

