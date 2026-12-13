class Solution {
public:
    int minSubarray(vector<int>& nums, int mid) {
        int subarrays = 1, sum = 0;

        for(int x : nums) {
            if(sum + x > mid) {
                subarrays++;
                sum = 0;
            }
            sum += x;
        }

        return subarrays;
    }

    int splitArray(vector<int>& nums, int k) {
        int l = *max_element(nums.begin(), nums.end());
        int h = accumulate(nums.begin(), nums.end(), 0);
        int ans = -1;

        while(l <= h) {
            int mid = l + (h-l)/2;

            int p = minSubarray(nums, mid);

            if(p > k) {
                l = mid+1;
            }
            else {
                ans = mid;
                h = mid-1;
            }
        }

        return ans;
    }
};