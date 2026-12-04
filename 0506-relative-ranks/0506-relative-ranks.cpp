class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int n=score.size();
        vector<pair<int,int>> v;
        for(int i=0;i<n;i++) v.push_back({score[i],i});
        sort(v.rbegin(),v.rend());
        int a=1;
        vector<string> ans(n);
        for(int i=0;i<n;i++){
            if(a==1) ans[v[i].second]="Gold Medal";
            else if(a==2) ans[v[i].second]="Silver Medal";
            else if(a==3) ans[v[i].second]="Bronze Medal";
            else ans[v[i].second]=to_string(a);
            a++;
        }
        return ans;
    }
};