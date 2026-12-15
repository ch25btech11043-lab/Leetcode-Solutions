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
    void getpath(TreeNode* node, vector<string>& arr, string& s) {
        if(!node) return;

        int sz = s.size();

        if(!s.empty()) s += "->";
        s += to_string(node->val);

        if(!node->left && !node->right) {
            arr.push_back(s);
        }
        else {
            getpath(node->left, arr, s);
            getpath(node->right, arr, s);
        }

        s.resize(sz);  // Backtracking
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> arr;
        string s = "";
        getpath(root, arr, s);
        return arr;
    }
};