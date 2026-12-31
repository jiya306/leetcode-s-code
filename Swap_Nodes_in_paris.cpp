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
    ListNode* swapPairs(ListNode* head) {
        
        if(head == NULL|| head->next == NULL)
            return head;

        ListNode* first= head;
        ListNode* second=head->next;

        head=second;

        ListNode* prev=NULL;

        while(first != NULL & second != NULL)
        {
            first->next=second->next;
            second->next=first;

            if(prev != NULL)
            {
                prev->next=second;

            }

            prev=first;
            first=first->next;
             if(first != NULL)
            {
                second = first->next;
            }
        }

    return head;

        
    }
};
