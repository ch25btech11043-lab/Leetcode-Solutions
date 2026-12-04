class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        int n=arr.size();
        vector<pair<int,int>> v;
        for(int i=0;i<n;i++) v.push_back({arr[i],i});
        sort(v.begin(),v.end());
        int a=1;
        for(int i=0;i<n;i++){
            arr[v[i].second]=a;
            if(i<n-1 && v[i+1].first!=v[i].first) a++;
        }
        return arr;
    }
};