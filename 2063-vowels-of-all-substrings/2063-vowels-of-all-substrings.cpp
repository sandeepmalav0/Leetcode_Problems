class Solution {
public:
    bool isVowel(char c){
        return (c=='a' || c=='e' || c=='i' || c=='o' || c=='u');
    }
    long long countVowels(string s) {
        int n=s.length();

        long long ans=0;
        for(int i=0;i<n;i++){
            if(isVowel(s[i])){
                ans += (1LL*(i+1)*(n-i));
            }
        }
        return ans;

        // Brute force - O(N^2)
        // long long ans=0;
        // for(int i=0;i<n;i++){
        //     long long sum=0;
        //     for(int j=i;j<n;j++){
        //         if(isVowel(s[j]))sum++;
        //         ans += sum;
        //     }
        // }
        // return ans;
    }
};