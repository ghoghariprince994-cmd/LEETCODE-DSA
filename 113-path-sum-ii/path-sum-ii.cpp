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
  void help(TreeNode*root,int sum,int t,vector<vector<int>>&res,vector<int>p)
    {
        if(root==NULL )
        {
            return ;
        }
        sum+=root->val;
        
          p.push_back(root->val);
        
        if(sum==t && root->left==NULL &&  root->right==NULL)
          { 
            res.push_back(p);
           p.clear();
           sum=sum-root->val;
           return;
           }
        
        help(root->left,sum,t,res,p);
        help(root->right,sum,t,res,p);
       
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>>res;
        if(root==NULL)return res;
        vector<int>p;
        
     help(root,0,targetSum,res,p);
        
        return res;
    }
};