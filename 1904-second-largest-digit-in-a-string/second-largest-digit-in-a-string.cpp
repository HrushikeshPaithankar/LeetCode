class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        map<int,int>freq;
        for(int i=0;i<n;i++)
        {
            if(isdigit(s[i])) freq[s[i]-'0']++;
        }
        int k=1;
        for(auto &p:freq)
        {
            if(k==freq.size()-1)
            {
                return p.first;
            }
            k++;
        }
        return -1;
    }
};