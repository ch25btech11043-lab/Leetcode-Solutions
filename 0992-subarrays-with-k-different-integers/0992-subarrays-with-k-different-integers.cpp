class Solution {
public:
    int y(vector<int>& nums, int k){
        int n=nums.size();
        int l=0,r=0;
        int ans=0;
        unordered_map<int,int> mp;
        while(r<n){
            mp[nums[r]]++;
            while(mp.size()>k){
                mp[nums[l]]--;
                if(mp[nums[l]]==0) mp.erase(nums[l]);
                l++;
            }
            ans+=r-l+1;
            r++;
        }
        return ans;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return y(nums,k)-y(nums,k-1);
    }
};