/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        deque<TreeNode*> q;
        stack<TreeNode*> q1;
        queue<TreeNode*>q2;
        vector<vector<int>> res;
        if (root == NULL)
            return res;
        q.push_back(root);
        bool is = false;
        while (!q.empty()) {
            vector<int> t;
            if (is) {

                while (!q.empty()) {

                    TreeNode* ptr1 = q.back();
                    q.pop_back();
                    t.push_back(ptr1->val);
                    q1.push(ptr1);
                }
                while (!q1.empty()) {
                    TreeNode* temp = q1.top();
                    q1.pop();
                    if (temp->left)
                        q.push_back(temp->left);
                    if (temp->right)
                        q.push_back(temp->right);
                }
                is = false;
            } else {

                while (!q.empty()) {

                    TreeNode* ptr1 = q.front();
                    q.pop_front();
                    t.push_back(ptr1->val);
                   q2.push(ptr1);
                }
                 while (!q2.empty()) {
                    TreeNode* temp = q2.front();
                    q2.pop();
                    if (temp->left)
                        q.push_back(temp->left);
                    if (temp->right)
                        q.push_back(temp->right);
                }

               
                is = true;
            }
            res.push_back(t);
        }
    
    return res;
   }
};