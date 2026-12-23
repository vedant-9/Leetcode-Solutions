class Solution {
public:
    long long appealSum(string s) {
        long long n = s.length();
        long long ans = 0;
        for (long long i = 0; i < n; i++) {
            ans += (n - i) * (i + 1);
        }
        map<char, long long> mp;
        for (long long i = 0; i < n; i++) {
            if (mp.find(s[i]) != mp.end()) {
                ans -= (n - i) * (mp[s[i]] + 1);
            }
            mp[s[i]] = i;
        }
        return ans;
    }
};
