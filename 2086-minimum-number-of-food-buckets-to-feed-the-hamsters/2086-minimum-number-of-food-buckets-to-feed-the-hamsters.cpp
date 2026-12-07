class Solution {
public:
    int n;
    int minimumBuckets(string s) {
        n=s.length();
        int ans=0;
        for(int i=0;i<n;i++){
            if(s[i] != 'H')continue;

            if(i>0 && s[i-1]=='#')continue;
            if(i<n-1 && s[i+1]=='.'){
                s[i+1]='#';
                ans++;
            }else if(i>0 && s[i-1]=='.'){
                s[i-1]='#';
                ans++;
            }else{
                return -1;
            }
        }
        return ans;
    }
};