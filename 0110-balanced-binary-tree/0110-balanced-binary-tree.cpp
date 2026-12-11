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
    int maxdepth(TreeNode* root) {
        if(root == NULL) return 0;

        int l = maxdepth(root->left);
        int r = maxdepth(root->right);

        return 1 + max(l, r);
    }

    bool isBalanced(TreeNode* root) {
        if(root == NULL) return true;

        if(abs(maxdepth(root->left) - maxdepth(root->right)) > 1)
            return false;

        return isBalanced(root->left) && isBalanced(root->right);
    }
};