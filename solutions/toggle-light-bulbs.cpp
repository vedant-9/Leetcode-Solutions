class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> mp(101, 0);
        for(auto x: bulbs) mp[x] = 1-mp[x];
        vector<int> ans;
        for(int i = 1; i <= 100; i++) {
            if(mp[i]) ans.push_back(i);
        }
        return ans;
    }
};
