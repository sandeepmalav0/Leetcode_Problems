class Solution {
public:
    int n;
    bool compare(string& a,string& b){
        int x=a.length(), y=b.length();
        if(x-y != 1)return false;

        int i=0,j=0;
        while(i<x){
            if(a[i]==b[j]){
                i++;j++;
            }else{
                i++;
            }
        }
        return (i==x && j==y);
    }
    int longestStrChain(vector<string>& words){
        n = words.size();
        sort(words.begin(),words.end(),[](const string& a,const string& b){
            return a.size()<b.size();
        });
        vector<int> dp(n,1);
        int len = 1;
        for(int i=0;i<n;i++){
            for(int pre=0;pre<i;pre++){
                if(compare(words[i],words[pre]) && dp[i]<dp[pre]+1){
                    dp[i] = dp[pre]+1;
                }
            }
            len = max(dp[i],len);
        }
        return len;
    }
};