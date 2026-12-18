/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<TreeNode*>q;
        vector<vector<int>>res;
        if(root == NULL) return res;
        q.push(root);
        q.push(NULL);
        
        while(!q.empty())
        { 
             
              vector<int>p;
              while(q.front()!=NULL)
              {
                TreeNode*temp=q.front();
                p.push_back(temp->val);
                 if(temp->left)
                    q.push(temp->left);

                if(temp->right)
                    q.push(temp->right);
               q.pop();
              }
              q.pop();
              if(!q.empty())
                q.push(NULL);
              res.push_back(p);
             
             
             
        }
        return res;
    }
};