class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> line(n+2, 0);
        for(auto v: bookings) {
            line[v[0]] += v[2];
            line[v[1]+1] -= v[2];
        }
        for(int i = 1; i <= n+1; i++) {
            line[i] += line[i-1];
        }
        vector<int> ans(n);
        for(int i = 1; i <= n; i++) ans[i-1] = line[i];
        return ans;
    }
};
