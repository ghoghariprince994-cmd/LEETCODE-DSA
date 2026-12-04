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
     
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode *l=NULL;
        ListNode*le=NULL;
       int i=1;
       ListNode*cr=head;
        while(cr!=NULL && i!=left)
        {
            le=cr;
            cr=cr->next;
            i++;
        }
       
     
  i=left;
       ListNode *ptr=NULL;
        ListNode *prev=le;
        ListNode*curr=cr;
        while(curr!=NULL && i!=right+1)
        {
            ptr=curr->next;
            curr->next=prev;
            prev=curr;
            curr=ptr;
            i++;

        }
        if(le != NULL) {
            le->next = prev;
        }

        cr->next = curr;

        if(left == 1) return prev;

        return head;


       
        
    }
};