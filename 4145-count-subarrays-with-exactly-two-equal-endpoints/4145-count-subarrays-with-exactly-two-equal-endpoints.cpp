class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> s(nums.begin(),nums.end());
        return n-s.size();

        /*int ans=0;
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            if(mp.find(nums[i]) != mp.end()){
                mp.erase(nums[i]);
                ans++;
            }
            mp[nums[i]]++;
        }
        return ans;*/
    }
};