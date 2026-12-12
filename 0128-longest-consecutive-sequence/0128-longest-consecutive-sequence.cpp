class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st(nums.begin(), nums.end());

        int maxi = 0;

        for(int num : st) {

            if(st.find(num - 1) == st.end()) {

                int count = 1;
                int x = num;

                while(st.find(x + 1) != st.end()) {
                    count++;
                    x++;
                }

                maxi = max(maxi, count);
            }
        }

        return maxi;
    }
};