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

    ListNode* merge2list(ListNode* head1,ListNode* head2)
    {
        ListNode* dummy=new ListNode(-1);
        ListNode* tmp=dummy;

        dummy->next=NULL;
        tmp->next=NULL;

        ListNode* t1=head1;
        ListNode* t2=head2;

        while(t1!=NULL && t2!=NULL)
        {
            if(t2->val < t1->val)
            {
               
                tmp->next=t2;
                t2=t2->next;
            }
            else
            {
                
                tmp->next=t1;
                t1=t1->next;
            }

            tmp=tmp->next;
        }

        if(t1 != NULL)
            tmp->next=t1;

        if(t2 != NULL)
            tmp->next=t2;


        return dummy->next;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        if(lists.size() == 0)
           return NULL;

        ListNode* head=lists[0];

        for(int i=1;i<lists.size();i++)
        {
            head=merge2list(head,lists[i]);
        }

        return head;
        
    }
};
