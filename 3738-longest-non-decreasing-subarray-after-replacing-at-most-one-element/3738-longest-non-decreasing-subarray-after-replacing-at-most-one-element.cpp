class Solution {
public:
    int n;
    int longestSubarray(vector<int>& nums) {
        n = nums.size();
        int prelen=0;
        int res=1,i=0;
        while(i<n){
            int j=i;
            while(j<n-1 && nums[j]<=nums[j+1]){
                j++;
            }
            int len = j-i+1;
            res = max(res,min(len+1,n));
            bool isChangeLeft = (i-2>=0 && nums[i-2]<=nums[i]); 
            bool isChangeCur = (i-1>=0 && i+1<n && nums[i-1]<=nums[i+1]);
            if(isChangeLeft || isChangeCur){
                res = max(res,prelen+len);
            } 
            prelen = len;
            i=j+1; 
        }
        return res;
    }
};