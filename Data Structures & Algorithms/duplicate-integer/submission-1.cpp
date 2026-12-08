class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> val;
        for(int x: nums){
            val[x] = 0;
        }
        if(val.size()<nums.size()) return true;
        else return false;
    }
};