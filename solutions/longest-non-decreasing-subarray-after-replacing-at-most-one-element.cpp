class Solution {
    public int longestSubarray(int[] nums) {
        int n = nums.length;
        int[] pre = new int[n];
        int[] suf = new int[n];

        for(int i = 0; i < n; i++) {
            if(i > 0 && nums[i] >= nums[i-1]) pre[i] = pre[i-1]+1;
            else pre[i] = 1;
        }

        for(int i = n-1; i >= 0; i--) {
            if(i < n-1 && nums[i] <= nums[i+1]) suf[i] = suf[i+1]+1;
            else suf[i] = 1;
        }

        int max_len = 1;
        for(int i = 0; i < n; i++) {
            max_len = Math.max(max_len, pre[i]);
            max_len = Math.max(max_len, suf[i]);

            // change current ith element
            int cur_len = 1;

            if(i > 0) {
                cur_len += pre[i-1];
                if(i < n-1 && nums[i-1] <= nums[i+1]) cur_len += suf[i+1];
                max_len = Math.max(max_len, cur_len);
            } 

            cur_len = 1;

            if(i < n-1) {
                cur_len += suf[i+1];
                if(i > 0 && nums[i-1] <= nums[i+1]) cur_len += pre[i-1];
                max_len = Math.max(max_len, cur_len);
            }
        }

        return max_len;
    }
}
