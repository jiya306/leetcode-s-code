class Solution {
public:
    ListNode* reverseList(ListNode* head) {

        ListNode* prev = NULL;
        ListNode* curr = head;

        while(curr != NULL) {

            ListNode* tmp = curr->next;

            curr->next = prev;

            prev = curr;
            curr = tmp;
        }

        return prev;
    }
};
