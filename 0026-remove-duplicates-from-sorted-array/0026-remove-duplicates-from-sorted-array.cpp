class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int l ;
        vector <int> temp;
     int  n = nums.size();
        for ( int i =0 ; i < n ;i++){
            if (l != nums[i]) {
                temp.push_back(nums[i]);
                l=nums[i];
            } 
        } for ( int i =0 ; i < temp.size() ;i++){
            nums[i] = temp[i];
            }
        
    return temp.size(); }
};