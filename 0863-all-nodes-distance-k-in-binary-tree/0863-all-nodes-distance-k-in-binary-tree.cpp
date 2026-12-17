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
    void parent_check(TreeNode* root,unordered_map<TreeNode*,TreeNode*>& p){
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            TreeNode* curr=q.front(); q.pop();
            if(curr->left){
                p[curr->left]=curr;
                q.push(curr->left);
            } 
            if(curr->right){
                p[curr->right]=curr;
                q.push(curr->right);
            } 
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*> p;
        parent_check(root,p);
        unordered_map<TreeNode*,bool> vis;
        queue<TreeNode*> q;
        q.push(target);
        int dis=0;
        while(!q.empty()){
            int size=q.size();
            if(dis++==k) break;
            for(int i=0;i<size;i++){
                TreeNode* node=q.front();
                q.pop();
                vis[node]=true;
                if(node->left && !vis[node->left]){
                    q.push(node->left);
                    vis[node->left]=true;
                }
                if(node->right && !vis[node->right]){
                    q.push(node->right);
                    vis[node->right]=true;
                }
                if(p[node] && !vis[p[node]]){
                    q.push(p[node]);
                    vis[p[node]]=true;
                }
            }
        }
        vector<int> res;
        while(!q.empty()){
            res.push_back(q.front()->val); q.pop();
        }
        return res;
    }
};