class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mp;
        vector<int>ans;
        for(auto x:bulbs)
        {
            if(mp.find(x)!=mp.end())
            {
                mp.erase(x);
            }
            else
            mp.insert({x,1});
        }
        for(auto it:mp)
        {
            ans.push_back(it.first);
        }
        return ans;
    }
};