
class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        
        if(head == NULL)
            return NULL;

        if(left == right)
            return head;

        ListNode* tmp = head;

        for(int i = 1; i < left - 1; i++)
            tmp = tmp->next;

        ListNode* prev = NULL;
        ListNode* curr;
        ListNode* next = NULL;

        if(left == 1)
            curr = head;
        else
            curr = tmp->next;

        ListNode* t1 = curr;

        for(int i = left; i <= right; i++)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        
        t1->next = curr;

        if(left == 1)
            head = prev;
        else
            tmp->next = prev;

        return head;
    }
};
