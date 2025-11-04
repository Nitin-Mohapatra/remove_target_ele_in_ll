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


