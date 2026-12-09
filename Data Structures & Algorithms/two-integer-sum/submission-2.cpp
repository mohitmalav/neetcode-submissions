class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> val;
        for(int i=0;i<nums.size();i++){
            val[nums[i]] = i;
        }
        for(int i = 0;i<nums.size();i++){
            int look = target - nums[i];
            if(val.count(look)&&val[look]!=i){
                return {i,val[look]}; 
            }
        }
        return {};
    }
};
