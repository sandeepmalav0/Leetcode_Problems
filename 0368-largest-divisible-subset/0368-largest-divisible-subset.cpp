class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        sort(begin(nums),end(nums));
        
        // concept same as printing LIS
        vector<int> dp(n,1), hash(n);
        int len=1,idx=0;
        for(int i=0;i<n;i++){
            hash[i]=i;
            for(int pre=0;pre<i;pre++){
                if(nums[i]%nums[pre] == 0 && dp[i]<dp[pre]+1){
                    dp[i] = 1+dp[pre];
                    hash[i] = pre;
                }
            }
            if(dp[i] > len){
                len = dp[i];
                idx=i;
            }
        }
        vector<int> ans;
        ans.push_back(nums[idx]);
        while(hash[idx] != idx){
            idx = hash[idx];
            ans.push_back(nums[idx]);
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};