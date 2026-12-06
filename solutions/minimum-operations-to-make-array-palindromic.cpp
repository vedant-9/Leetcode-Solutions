class Solution {
public:
    class dsu {
    public:
        vector<int> par,sz;
        int comps;
        dsu(int n) {
            par.resize(n); sz.resize(n); comps=n;
            for(int i=0;i<n;i++)
                par[i]=i,sz[i]=1;
        }
        int find_set(int x) {
            if(par[x]==x) return x;
            return find_set(par[x]);
        }
        bool same_set(int x,int y) {
            return find_set(x)==find_set(y);
        }
        void union_sets(int x,int y) {
            x=find_set(x); y=find_set(y);
            if(x==y) return;
            if(sz[x]<sz[y]) swap(x,y);
            par[y]=x; sz[x]+=sz[y]; comps--;
        }
    };
    
    int minOperations(vector<int>& nums) {
        // 1 2 3 3 1 4
        // 4 2 3 3 4 4
        // 4 4 3 3 4 4

        int n = nums.size();
        unordered_map<int,int> mp;
        for(auto x: nums) {
            if(mp.find(x) == mp.end()) 
                mp[x] = mp.size();
        }

        int sz = mp.size();
        dsu d(sz);

        for(int i = 0; i < n/2; i++) {
            if(nums[i] != nums[n-i-1]) {
                d.union_sets(mp[nums[i]], mp[nums[n-i-1]]);
            }
        }

        int ans = 0;
        for(int i = 0; i < sz; i++) {
            if(d.find_set(i) == i) {
                ans += (d.sz[i] - 1);
            }
        }

        return ans;
    }
};
