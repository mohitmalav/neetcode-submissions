class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
      unordered_map<int, int> sum;
        for (int i = 0; i < sizeof(nums); i++)
        {
            int comp = target - nums[i];
            if (sum.count(comp))
            {
                return {sum[comp], i};
            }
            sum[nums[i]] = i;
        }

        return {};  
    }
};
