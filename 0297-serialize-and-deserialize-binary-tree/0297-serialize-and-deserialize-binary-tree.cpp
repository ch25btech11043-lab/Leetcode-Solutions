/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Codec {
public:

    string serialize(TreeNode* root) {
        if(!root) return "";

        string s = "";
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            TreeNode* cur = q.front();
            q.pop();

            if(cur == NULL) {
                s += "#,";
            }
            else {
                s += to_string(cur->val) + ",";
                q.push(cur->left);
                q.push(cur->right);
            }
        }

        return s;
    }

    TreeNode* deserialize(string data) {
        if(data.size() == 0) return NULL;

        stringstream s(data);
        string str;

        getline(s, str, ',');
        TreeNode* root = new TreeNode(stoi(str));

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            getline(s, str, ',');
            if(str == "#") {
                node->left = NULL;
            }
            else {
                TreeNode* l = new TreeNode(stoi(str));
                node->left = l;
                q.push(l);
            }

            getline(s, str, ',');
            if(str == "#") {
                node->right = NULL;
            }
            else {
                TreeNode* r = new TreeNode(stoi(str));
                node->right = r;
                q.push(r);
            }
        }

        return root;
    }
};


// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));