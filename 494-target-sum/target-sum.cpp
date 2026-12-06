class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        unordered_map<int,int>cnt;
        cnt[0]=1;
        for(int i=0;i<n;i++)
        {
            unordered_map<int,int>temp;
            for(auto p:cnt)
            {
                temp[p.first+nums[i]]+=p.second;
                temp[p.first-nums[i]]+=p.second;
            }
            cnt=temp;
        }
        return cnt[target];
    }
};