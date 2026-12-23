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
    bool help(TreeNode*root,int sum,int t)
    {
        if(root==NULL )
        {
            return false ;
        }
        sum+=root->val;
        if(sum==t && root->left==NULL &&  root->right==NULL)return true;
         
         bool is= help(root->left,sum,t);
        bool is1= help(root->right,sum,t);
       return is||is1;
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        if(root==NULL)return false;
      return help(root,0,targetSum);
    }
};