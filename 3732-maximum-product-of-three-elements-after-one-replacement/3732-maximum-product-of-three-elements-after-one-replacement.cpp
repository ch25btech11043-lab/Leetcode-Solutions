class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        int maxi=INT_MIN;
        int maxi2=INT_MIN;
        for(int i=0;i<n;i++){
            if(abs(nums[i])>maxi){
                maxi2=maxi;
                maxi=abs(nums[i]);
            }
            else if(abs(nums[i])>maxi2) maxi2=abs(nums[i]);
        }
        return abs(1LL*maxi*maxi2*100000);
    }
};