class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        map<char,int>freq;
        vector<int>sz;
        for(int i=0;i<n;i++)
        {
            freq[s[i]]++;
        }
        if(freq.size()<=k)
        {
            return 0;
        }
        for(auto &p:freq)
        {
            sz.push_back(p.second);
        }
        sort(sz.begin(),sz.end());
        int temp=freq.size();
        int ans=0,m=0;
        while(temp>k)
        {
            ans+=sz[m];
            temp--;
            m++;
        }
        return ans;
    }
};