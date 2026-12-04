class Solution {
public:
    struct comp{
        bool operator()(pair<int,int> a,pair<int,int> b){
            return a.second<b.second;
        }
    };
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(auto x:nums) mp[x]++;
        priority_queue<pair<int,int>,vector<pair<int,int>>,comp> pq;
        for(auto it:mp) pq.push({it.first,it.second});
        vector<int> ans;
        for(int i=0;i<k;i++){
            ans.push_back(pq.top().first);
            pq.pop();
        }
        return ans;
    }
};