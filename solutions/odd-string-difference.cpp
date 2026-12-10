class Solution {
public:
    string oddString(vector<string>& words) {
        map<string, vector<int>> mp;
        for(int i = 0; i < words.size(); i++) {
            string key = "";
            for(int j = 0; j < words[i].size()-1; j++) {
                key += to_string(words[i][j+1]-words[i][j]) + ",";
            }
            mp[key].push_back(i);
        }
        for(auto it: mp) {
            if(it.second.size() == 1) {
                return words[it.second[0]];
            }
        }
        return "";
    }
};
