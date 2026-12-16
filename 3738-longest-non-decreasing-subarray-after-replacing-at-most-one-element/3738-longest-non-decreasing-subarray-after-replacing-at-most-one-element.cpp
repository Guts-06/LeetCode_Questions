class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int prevlen=0;
        int i=0;
        int ans=0;
        int n=nums.size();
        while(i<n){
            int j=i;
            while(j+1<n && nums[j]<=nums[j+1]){
                j++;

            }
            int len=j-i+1;
            ans=max(ans,min(len+1,n));

            if(i>=1 && i+1<n && nums[i-1]<=nums[i+1]) ans=max(ans,prevlen+len);
            if(i>=2 && i<n && nums[i-2]<=nums[i]) ans=max(ans,prevlen+len);

            prevlen=len;
            i=j+1;
        }

        return ans;
    }
};