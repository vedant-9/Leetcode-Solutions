class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        // 4 2 2 2   
        // Exp k = 6 -> 2 2 4 2
        // Exp k = 8 -> 2 2 2 4
        long long sum = 0;
        int n = nums.size(); 

        for(int i = 0; i < n; i++) {
            sum += nums[i];            
        }

        if(sum == k) return {};

        // swap the problem causing element with next different element
        sort(nums.rbegin(), nums.rend());
        sum = 0;
        int i = 0;
        while(i < n) {
            sum += nums[i];
            if(sum == k) {
                int j = i;
                while(j < n and nums[i] == nums[j]) j++;
                if(j < n) {
                    swap(nums[i], nums[j]);
                    return nums;
                }
                j = i-1;
                while(j >= 0 and nums[i] == nums[j]) j--;
                if(j >= 0) {
                    swap(nums[i+1], nums[j]);
                    return nums;
                }
                return {};
            }
            i++;
        }
        return nums;
    }
};
