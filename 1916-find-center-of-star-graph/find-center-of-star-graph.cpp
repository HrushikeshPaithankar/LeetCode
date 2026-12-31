class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,int>freq;
        for(int i=0;i<edges.size();i++)
        {
            for(int j=0;j<2;j++)
            {
                freq[edges[i][j]]++;
            }
        }
        for(auto &p:freq)
        {
            if(p.second==edges.size())
            {
                return p.first;
            }
        }
        return -1;
    }
};