class Solution {
public:
    long long count=0;
    void merge(vector<int>& arr,int left,int mid,int right){
        int j=mid+1;
        for(int i = left; i <= mid; i++){
            while(j <= right && 1LL * arr[i] > 2LL * arr[j]){
                j++;
            }
            count += (j - (mid + 1));
        }

        vector<int> merg;
        int i=left;
        j=mid+1;
        while(i<=mid && j<=right){
            if(arr[i]<=arr[j]){
                merg.push_back(arr[i]);
                i++;
            }else{
                merg.push_back(arr[j]);
                j++;
            }
        }
        while(i<=mid){
            merg.push_back(arr[i]);
            i++;
        }
        while(j<=right){
            merg.push_back(arr[j]);
            j++;
        }
        for(int k=0;k<merg.size();k++){
            arr[left+k]=merg[k];
        }
    }
    void solve(vector<int>& arr,int low,int high){
        if(low>=high)return;

        int mid=low+(high-low)/2;
        
        // left split
        solve(arr,low,mid);
        // Right split
        solve(arr,mid+1,high);

        // Merging step
        merge(arr,low,mid,high);
    }
    int reversePairs(vector<int>& nums) {
    
        count=0;
        solve(nums,0,nums.size()-1);
        return count;

        // int ans=0;
        // for(int i=0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
        //         if(nums[i] > 2*nums[j])ans++;
        //     }
        // }
        // return ans;
    }
};