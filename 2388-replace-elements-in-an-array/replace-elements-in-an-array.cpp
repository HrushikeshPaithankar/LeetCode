class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        map<int, int> freq;
        for(int i=0;i<nums.size();i++)
        {
            freq[nums[i]]=i;
        }

        for(int i=0;i<operations.size();i++)
        {
            int a=operations[i][0];
            int b=operations[i][1];

            int pos=freq[a];
            freq.erase(a);

            freq[b]=pos;
            nums[pos]=b;
        }
        return nums;
    }
};