class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long sum = 0;
        long long total = 0;
        long long ans = LLONG_MAX;
        int idx=-1;
        for(int v:nums)total+=v;
        for(int i=0;i<n;i++){
            sum += nums[i];
            long long first = sum/(i+1);
            long long last = (n-i-1==0)?0:(total-sum)/(n-i-1);
            if(abs(first-last) < ans){
                ans = abs(first-last);
                idx=i;
            }
        }
        return idx;
    }
};