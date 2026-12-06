class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        map<int,int>freq;
        int sum=0;
        int ans=0;
        freq[0]=1;
        for(int i=0;i<nums.size();i++)
        {
            sum+=nums[i];
            if(freq[sum-k])
            {
                ans+=freq[sum-k];
            }
            freq[sum]++;
        }
        return ans;
    }
};