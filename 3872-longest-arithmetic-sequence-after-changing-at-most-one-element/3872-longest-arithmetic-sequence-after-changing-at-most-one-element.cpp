class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int result=3;
        int len=2;
        for(int i=2;i<n;i++){
            if(nums[i]-nums[i-1] == nums[i-1]-nums[i-1]){
                len++;
            }else{
                len=2;
            }
            result = max(result, min(n,len+1));
        }
        // T.C of this loop - O(2*n) in worse case, because a element traverse at most 2 times.
        for(int i=1;i<n-1;i++){
            int gap = nums[i+1]-nums[i-1];
            if(gap&1)continue;
            int d = gap/2;
            if(nums[i]-nums[i-1] == d)continue;

            int left=1, right=1;
            for(int j=i-1;j>=1 && nums[j]-nums[j-1]==d; j--)left++;
            for(int j=i+1;j<n-1 && nums[j+1]-nums[j]==d; j++)right++;

            result = max(result,left+right+1);
        }
        return result;
    }
};