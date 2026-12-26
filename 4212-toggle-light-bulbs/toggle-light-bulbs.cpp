class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>freq;
        int n=bulbs.size();
        for(int i=0;i<n;i++)
        {
            freq[bulbs[i]]++;
        }
        vector<int>ans;
        for(auto &p:freq)
        {
            if(p.second%2!=0)
            {
                ans.push_back(p.first);
            }
        }
        return ans;
    }
};