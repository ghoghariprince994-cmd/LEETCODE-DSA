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
    int help(TreeNode*root)
    {
        if(root==NULL)
        {
            return 0;
        }
       int x=1+help(root->left);
       int y=1+help(root->right);
       return max(x,y);

    }
    bool isBalanced(TreeNode* root) {
        if(root==NULL)return true;
       queue<TreeNode*>q;
       q.push(root);
       while(!q.empty())
       {
          TreeNode*temp=q.front();
          q.pop();
         int x= help(temp->left);
         int y=help(temp->right);
          if(abs(x-y)>1)return false;

          if(temp->left)
             q.push(temp->left);
          if(temp->right)
             q.push(temp->right);
       }
      return true;
    }
};