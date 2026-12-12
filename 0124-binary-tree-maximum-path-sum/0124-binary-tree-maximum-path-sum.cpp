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
    int mps(TreeNode* node,int& ans){
        if(node==NULL) return 0;
        int l=mps(node->left,ans);
        int r=mps(node->right,ans);
        l=max(l,0);
        r=max(r,0);
        ans=max(ans,node->val+l+r);
        return node->val + max(l,r);
    }
    int maxPathSum(TreeNode* root) {
        int ans=INT_MIN;
        mps(root,ans);
        return ans;
    }
};