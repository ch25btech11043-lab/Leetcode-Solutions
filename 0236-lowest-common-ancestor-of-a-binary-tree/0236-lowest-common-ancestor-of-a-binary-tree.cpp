/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    bool getpath(TreeNode* node,TreeNode* g,vector<TreeNode*>& arr){
        if(!node) return false;
        arr.push_back(node);
        if(node==g) return true;
        if(getpath(node->left,g,arr)||getpath(node->right,g,arr)) return true;
        arr.pop_back();
        return false;
    }
    vector<TreeNode*> findpath(TreeNode* root,TreeNode* g){
        vector<TreeNode*> arr;
        getpath(root,g,arr);
        return arr;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> a=findpath(root,p);
        vector<TreeNode*> b=findpath(root,q);
        int f=min(a.size(),b.size());
        TreeNode* ans=root;
        for(int i=1;i<f;i++){
            if(a[i]==b[i]) ans=a[i];
            else break;
        }
        return ans;
    }
};