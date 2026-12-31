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
    void reorderList(ListNode* head) {
        // edge case
        if (!head || !head->next)
            return;
        // fast and slow ptrs to find halfway point
        ListNode* slow = head;
        ListNode* fast = head->next;

        while (fast != nullptr && fast->next != nullptr) {
            fast = fast->next->next;
            slow = slow->next;
        }

        // slow->next is the start of the second half of the list
        // reverse second half of the linked list
        ListNode* prev = nullptr;
        ListNode* curr = slow->next;
        // disconnect list 1 from list 2
        slow->next = nullptr;

        while (curr) {
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }

        // rename prev to tail so easier to understand`
        ListNode* tail = prev;

        // merge the two lists with a dummy node
        ListNode dummy(0);
        ListNode* node = &dummy;

        while (tail) {
            ListNode* nextHead = head->next;

            node->next = head;
            node = node->next;
            node->next = tail;
            node = node->next;

            head = nextHead;
            tail = tail->next;
        }

        if (head)
            node->next = head;
    }
};