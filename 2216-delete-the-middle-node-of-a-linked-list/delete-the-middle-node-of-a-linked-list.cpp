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
    ListNode* deleteMiddle(ListNode* head) {
        int n=0;
        ListNode* temp=head;
        ListNode*ptr=NULL;
        while(temp!=NULL)
        {
            n++;
            ptr=temp;
            temp=temp->next;
        }
        int m=n/2;
        ListNode*pt=head;
        ListNode*pre=NULL;
        int i=0;
        if(n==1)
        {
            head=NULL;
            return head;
        }
        while(i!=m)
        {
            pre=pt;
            pt=pt->next;
            i++;

        }
        pre->next=pt->next;
        pt->next=NULL;
        return head;
    }
};