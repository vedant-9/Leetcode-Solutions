class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        while(k--) {
            vector<int> updated = nums;
            for(int i = 0; i < nums.size(); i++) {
                if(i>0  and nums[i] > nums[i-1]) updated[i]++;
                if(i<nums.size()-1 and nums[i] <= nums[i+1]) updated[i]--; 
            }
            nums = updated;
        }
        return nums;
    }
};
