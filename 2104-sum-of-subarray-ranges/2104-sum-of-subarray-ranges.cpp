class Solution {
public:
    int n;
    long long sumOfmin(vector<int>& arr){
        stack<int> st;
        vector<int> left(n);
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            left[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        while(!st.empty()){
            st.pop();
        }
        vector<int> right(n);
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            right[i]=st.empty()?n:st.top();
            st.push(i);
        }
        long long ans = 0;
        for(int i=0;i<n;i++){
            long long way = 1LL*(i-left[i])*(right[i]-i);
            ans+=1LL*way*arr[i];
        }
        return ans;
    }
    long long sumOfmax(vector<int>& arr){
        stack<int> st;
        vector<int> left(n);
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]<=arr[i]){
                st.pop();
            }
            left[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        while(!st.empty()){
            st.pop();
        }
        vector<int> right(n);
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]<arr[i]){
                st.pop();
            }
            right[i]=st.empty()?n:st.top();
            st.push(i);
        }
        long long ans = 0;
        for(int i=0;i<n;i++){
            long long way = 1LL*(i-left[i])*(right[i]-i);
            ans+=1LL*way*arr[i];
        }
        return ans;
    }
    long long subArrayRanges(vector<int>& nums) {
        n=nums.size();
        long long ans=0;
        // Now using O(n) approach
        return sumOfmax(nums)-sumOfmin(nums);


        // using O(n^2) 
        // for(int i=0;i<n;i++){
        //     int mx = INT_MIN;
        //     int mn = INT_MAX;
        //     for(int j=i;j<n;j++){
        //         mx = max(mx,nums[j]);
        //         mn = min(mn,nums[j]);
        //         ans += (mx-mn);
        //     }
        // }
        // return ans;
    }
};