class Solution {
public:
    string decryptMessage(string s) {
        string res = "";
        int i = 0, n = s.size();
        while(i < n) {
            if(i != 0) res += " ";
            string t = "";
            while(i < n and s[i] != '#') t += s[i], i++;
            string nums = "";
            i++;
            while(i < n and s[i] != ' ') nums += s[i], i++;
            int num = stoi(nums);
            num %= 26;
            for(auto &ch: t) {
                ch = 'a' + (ch - 'a' + 26 - num) % 26;
            }
            res += t;
            i++;
        }
        return res;
    }
};
