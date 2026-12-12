class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int right = 1, left = 1;
        int n = nums.size();
        vector<int> res(nums.size(),1);
        for(int i=0;i<nums.size();i++){
            res[i]*=left;
            left *= nums[i];
        }
        for(int i=0;i<nums.size();i++){
            res[n-1-i]*=right;
            right *= nums[n-1-i];
        }
        return res;
    }
};
