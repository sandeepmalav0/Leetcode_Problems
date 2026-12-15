class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n,1),cnt(n,1);
        int ans=0;
        for(int i=0;i<n;i++){
            for(int p=0;p<i;p++){
                if(nums[i]>nums[p] && dp[i]<1+dp[p]){
                    dp[i] = 1+dp[p];
                    cnt[i]=cnt[p];
                }else if(nums[i]>nums[p] && dp[i]==1+dp[p]){
                    cnt[i] += cnt[p];
                }
            }
            ans = max(ans,dp[i]);
        }
        int no=0;
        for(int i=0;i<n;i++){
            if(dp[i] == ans){
                no += cnt[i];
            }
        }
        return no;
    }
};