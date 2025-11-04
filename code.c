#include <stdio.h>
#include <stdlib.h>

/**
 * Definition for singly-linked list.
 */
struct ListNode {
    int val;
    struct ListNode *next;
};

// Your removeElements() function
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

// Helper function to create a new node
struct ListNode* newNode(int val) {
    struct ListNode* node = (struct ListNode*)malloc(sizeof(struct ListNode));
    node->val = val;
    node->next = NULL;
    return node;
}

// Helper function to print the list
void printList(struct ListNode* head) {
    while (head) {
        printf("%d -> ", head->val);
        head = head->next;
    }
    printf("NULL\n");
}


