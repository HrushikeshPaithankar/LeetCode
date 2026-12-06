class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int sum=accumulate(nums.begin(),nums.end(),0);
        if(sum%2)
        {
            return false;
        }
        vector<int>dp(sum/2+1,false);
        dp[0]=true;
        for(int i=0;i<n;i++)
        {
            for(int j=sum/2;j>=nums[i];j--)
            {
                dp[j]=dp[j] || dp[j-nums[i]];
            }
        }
        int tar=sum/2;
        return dp[tar];
    }
};