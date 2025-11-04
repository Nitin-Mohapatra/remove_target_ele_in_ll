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

My solution uses a two-phase approach to remove all nodes with the target value:

### Phase 1: Remove Leading Nodes
First, I handle the case where the head node(s) have the target value. I iterate through the beginning of the list, freeing any nodes that match the target value until I find a node that doesn't match or reach the end of the list.

### Phase 2: Remove Middle/End Nodes
After establishing a valid head, I use two pointers (`slow` and `first`) to traverse the rest of the list:
- `slow` points to the previous node (the node we're keeping)
- `first` points to the current node being checked
- When `first->val == val`, I:
  - Store the node to be removed
  - Update `first` to point to the next node
  - Update `slow->next` to skip the removed node
  - Free the removed node
- When `first->val != val`, I advance both pointers normally

This approach efficiently removes all occurrences of the target value while properly managing memory by freeing removed nodes.

---

## Code

```c
struct ListNode* removeElements(struct ListNode* head, int val) {
    if (!head) return NULL;

    struct ListNode *temp = head;
    // Remove leading nodes with matching value
    while (temp) {
        if (temp->val == val) {
            struct ListNode *rmv = temp;
            temp = temp->next;
            free(rmv);
        } else {
            break;
        }
    }

    if (!temp || !temp->next) {
        return temp;
    }

    struct ListNode *slow = temp;
    struct ListNode *first = slow->next;

    while (first) {
        if (first->val == val) {
            struct ListNode *rmv = first;
            first = first->next;
            slow->next = rmv->next;
            free(rmv);
        } else {
            slow = first;
            first = first->next;
        }
    }

    return temp;
}
```

---

## Complexity Analysis

### Time Complexity
**O(n)** - where `n` is the number of nodes in the linked list. We traverse the list once in the first phase (to remove leading nodes) and once in the second phase (to remove middle/end nodes), which gives us a total of O(n) time complexity.

### Space Complexity
**O(1)** - We only use a constant amount of extra space for the pointers (`temp`, `slow`, `first`, `rmv`), regardless of the input size.

---

## Tags

`#leetcode` `#leetcode203` `#linkedlist` `#removelinkedlistelements` `#cprogramming` `#datastructures` `#algorithms` `#problemsolving` `#coding` `#programming`

---

## LeetCode Ranking

*Update this section with your actual LeetCode submission statistics:*
- **Runtime:** *Your runtime percentile*
- **Memory:** *Your memory usage percentile*
- **Submission Ranking:** *Your ranking/top percentage*

