class Solution {
public:
    int mod = 1e9+7;
    int countValidStrings(int n, int k) {
        long long ans = 1;
        int idx=0;
        while(idx<k){
            ans = (ans*26)%mod;
            idx++;
        }
        while(idx<n){
            ans = (ans*25)%mod;
            idx++;
        }
        return ans;
    }
};