class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.size();
        int ans = 0;
        int ls[3]={-1,-1,-1};
        for(int i=0;i<n;i++){
            ls[s[i]-'a']=i;
            if(ls[0]>-1 && ls[1]>-1 && ls[2]>-1){
                ans+=min(ls[0],min(ls[1],ls[2]))+1;
            }
        }
        return ans;
    }
};