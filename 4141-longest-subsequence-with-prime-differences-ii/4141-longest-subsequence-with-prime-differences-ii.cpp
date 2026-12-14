class Solution {
public:
    int n;
    vector<bool> primes;
    void getPrimes(int limit){
        primes.assign(limit+1,true);
        primes[0]=primes[1]=false;
        for(int i=2;1LL*i*i<=limit;i++){
            if(primes[i]){
                for(int j=i*i;j<=limit;j+=i){
                    primes[j]=false;
                }
            }
        }
    }
    // bool isPrime(int num){
    //     if(num<=1)return false;
    //     if(num==2 || num==3)return true;
    //     if(num%2==0 || num%3==0)return false;
    //     for(int i=5;i*i<=num;i++){
    //         if(num%i==0)return false;
    //     }
    //     return true;
    // }
    int solve(vector<int>& arr,int idx,int pre,vector<vector<int>>& dp){
        if(idx==n)return 0;
        if(dp[idx][pre+1] != -1)return dp[idx][pre+1];
        int notake = solve(arr,idx+1,pre,dp);
        int take=0;
        if(pre==-1 || primes[abs(arr[idx]-arr[pre])]){
            take = 1 + solve(arr,idx+1,idx,dp);
        }
        return dp[idx][pre+1] = max(take,notake);
    }
    int longestGoodSubsequence(vector<int>& nums){
        n=nums.size();
        int mx = -1,mn=1e9;
        for(int v:nums){
            mx = max(mx,v);
            mn = min(mn,v);
        }
        getPrimes(mx-mn);
        vector<vector<int>> dp(n,vector<int>(n+1,-1));
        return solve(nums,0,-1,dp);
    }
};