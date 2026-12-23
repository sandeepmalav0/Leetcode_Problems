class Solution {
public:
    long long appealSum(string s) {
        int n=s.length();
        vector<int> last(26,-1);
        long long ans=0;
        for(int i=0;i<n;i++){
            int idx = s[i]-'a';
            int lastIdx = last[idx];
            ans += 1LL*(i-lastIdx)*(n-i);
            last[idx]=i;
        }
        return ans;
    }
};