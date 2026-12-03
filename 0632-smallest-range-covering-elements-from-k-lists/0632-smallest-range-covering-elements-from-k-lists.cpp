class Node {
public:
    int data;
    int i;
    int j;
    Node(int data, int row, int col) {
        this->data = data;
        i = row;
        j = col;
    }
};
class comp {
public:
    bool operator()(Node* a, Node* b) { return a->data > b->data; }
};
class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
        priority_queue<Node*, vector<Node*>, comp> pq;
        int maxi = INT_MIN;
        for (int i = 0; i < nums.size(); i++) {
            Node* t = new Node(nums[i][0], i, 0);
            pq.push(t);
            maxi = max(maxi, nums[i][0]);
        }
        vector<int> ans = {pq.top()->data, maxi};
        while (!pq.empty()) {
            Node* t = pq.top();
            pq.pop();
            if ((maxi - t->data < ans[1] - ans[0]) ||
                maxi - t->data == ans[1] - ans[0] && t->data < ans[0]) {
                ans = {t->data, maxi};
            }
            if ((t->j) + 1 < nums[t->i].size()) {
                maxi = max(maxi, nums[t->i][t->j + 1]);
                Node* s = new Node(nums[t->i][t->j + 1], t->i, t->j + 1);
                pq.push(s);
            } 
            else {
                delete t;
                break;
            }
            delete t;
        }
        return ans;
    }
};