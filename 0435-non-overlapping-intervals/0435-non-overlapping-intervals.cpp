bool comp(vector<int>& v1,vector<int>& v2){
        return v1[1]<v2[1];
        }
class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),comp);
        int n=intervals.size();
        int cnt=1;
        int freetime=intervals[0][1];
        for(int i=1;i<n;i++){
            if(intervals[i][0]>=freetime){
                cnt++;
                freetime=intervals[i][1];
            }
        }
        return n-cnt;
    }
};