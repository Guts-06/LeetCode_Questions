class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        long long ans=1;
        long long num1=0,num2=0;
        for(int i=0;i<n;i++){
            if(abs(nums[i])>abs(num1)){
                num2=abs(num1);
                num1=abs(nums[i]);
                
            }
            else if(abs(nums[i])>abs(num2)){
                num2=abs(nums[i]);
            }
        }
         ans=1e5*num1*num2;
        return (long long)ans;
    }
};