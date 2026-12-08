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
    TreeNode* prev = NULL;
    TreeNode* newRoot = NULL;

    TreeNode* increasingBST(TreeNode* root) {
        hehe(root);
        return newRoot;
    }

    void hehe(TreeNode* root) {
        if(root == NULL)
            return;

        hehe(root->left);

        if(prev == NULL)
            newRoot = root;
        else
            prev->right = root;

        root->left = NULL;
        prev = root;

        hehe(root->right);
    }
};