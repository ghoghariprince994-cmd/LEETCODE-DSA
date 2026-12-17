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
TreeNode *help(TreeNode*root)
{
    if(root==NULL)return NULL;
    help(root->left);
    help(root->right);
    
   TreeNode*temp=root->left;
   root->left=root->right;
   root->right=temp;
   return root;
   

}
    TreeNode* invertTree(TreeNode* root) {
        return help(root);
    }
};