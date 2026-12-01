class Solution {
public:
    int nthUglyNumber(int n) {
        if(n<=6)return n;

        // we find ugly numbers using previous ugly numbers.
        int a=0,b=0,c=0;
        vector<int> ugly(n);
        ugly[0]=1;
        for(int i=1;i<n;i++){
            long long x = ugly[a]*2;
            long long y = ugly[b]*3;
            long long z = ugly[c]*5;

            ugly[i] = min({x,y,z});

            if(ugly[i] == x)a++;
            if(ugly[i] == y)b++;
            if(ugly[i] == z)c++;

        }
        return ugly[n-1];
    }
};