class Solution {
public:
    int digitSum(int val){
        int sum=0;
        while(val>0){
            sum += val%10;
            val/=10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d){
        // using Binary Search logic , my own thinking approach
        int n = nums.size();
        unordered_map<int,vector<int>> mp;
        for(int i=0;i<d;i++){
            mp[digitSum(nums[i])].push_back(i);
        }
        long long ans=0;
        for(int i=d;i<n;i++){
            int digSum = digitSum(nums[i]);
            if(mp.find(digSum) != mp.end()){
                auto& vec = mp[digSum];
                auto idx = lower_bound(vec.begin(),vec.end(),i-d)-vec.begin();
                ans += idx;
                if (idx < vec.size() && vec[idx] == i - d) {
                    ans++;
                }
            }
            mp[digSum].push_back(i);
        }
        return ans;

    }
};