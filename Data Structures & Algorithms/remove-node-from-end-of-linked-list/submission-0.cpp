/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* node = head;

        int size = 0;
        while(node) {
            size++;
            node = node->next;
        }

        int distance = size - n;
        if (distance == 0)
            return head->next;

        node = head;
        for(int i = 0; i < distance - 1; i++) {
            node = node->next;
        }

        node->next = node->next->next;

        return head;
    }
};
