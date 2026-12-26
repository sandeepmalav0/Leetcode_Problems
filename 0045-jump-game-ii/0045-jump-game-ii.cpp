class Solution {
public:
    int n;
    int solve(vector<int>& arr,int idx,vector<int>& dp){
        if(idx==n-1)return 0;
        if(dp[idx] != -1)return dp[idx];

        int ans=INT_MAX;
        for(int j=1;j<=arr[idx] && idx+j<n;j++){
            int next = solve(arr, idx + j, dp);
            if(next != INT_MAX){
                ans = min(ans, 1 + next);
            }
        }
        return dp[idx]=ans;
    }
    int jump(vector<int>& nums) {
        n=nums.size();
        vector<int> dp(n,-1);
        return solve(nums,0,dp);
    }
};