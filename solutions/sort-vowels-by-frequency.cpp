class Solution {
public:
    string sortVowels(string s) {
        vector<int> ind;
        map<char, int> mp, pos;
        int n = s.size();
        for(int i = 0; i < n; i++) {
            if(s[i] == 'a' or s[i] == 'e' or s[i] == 'i' or s[i] == 'o' or s[i] == 'u') {
                if(pos.find(s[i]) == pos.end()) pos[s[i]] = i;
                ind.push_back(i),mp[s[i]]++;
            }
        }
        vector<int> tmp = ind;
        sort(tmp.begin(), tmp.end(), [&](auto& x, auto &y) -> bool{
            if(mp[s[x]] < mp[s[y]]) return false;
            if(mp[s[x]] > mp[s[y]]) return true;
            return pos[s[x]] < pos[s[y]];
        });

        string res = s;
        for(int i = 0; i < ind.size(); i++) {
            res[ind[i]] = s[tmp[i]];
        }
        return res;
    }
};
