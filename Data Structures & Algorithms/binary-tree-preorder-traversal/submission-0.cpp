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
    vector<int> preorder;
    void preorderT(TreeNode* root) {
        if(root == nullptr)
            return;
        preorder.push_back(root->val);
        preorderT(root->left);
        preorderT(root->right);
    }
public:
    vector<int> preorderTraversal(TreeNode* root) {
        preorderT(root);
        return preorder;
    }
};