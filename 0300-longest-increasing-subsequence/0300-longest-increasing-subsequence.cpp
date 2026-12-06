class Solution {
public:
        int n;
      int lengthOfLIS(vector<int>& nums) {
        n = nums.size();

        // using DP optimising
        vector<int> dp(n,1);
        int ans=1;
        for(int i=0;i<n;i++){
            for(int p=0;p<i;p++){
                if(nums[p] < nums[i]){
                    dp[i] = max(dp[i],1+dp[p]);
                }
            }
            ans = max(ans,dp[i]);
        }
        return ans;
    }
};