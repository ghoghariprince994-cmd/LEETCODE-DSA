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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
       priority_queue<int, vector<int>, greater<int>> q;

       int n=lists.size();
       int i=0;
      
       while(i<n)
       {
          ListNode*temp=lists[i];
          while(temp!=NULL)
          {
            q.push(temp->val);
            temp=temp->next;
          }
          i++;
       }
        if(q.empty()) return NULL;
      ListNode*head=new ListNode(q.top());
      q.pop();
       ListNode*pre=head;
       while(!q.empty())
       {
         ListNode*ptr=new ListNode(q.top());
          q.pop();
         pre->next=ptr;
         pre=ptr;
       
          
       }
      
      return head;
    }
};