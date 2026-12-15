class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size()==0) return 0;
        set<int> sets;
        int x = 0,res = 1;
        for (int i = 0;i<nums.size();i++){
            sets.insert(nums[i]);
        }
        vector<int> asc(sets.begin(),sets.end());
        if (asc.size()==1) return 1;
        for (int i = 0; i < (int)asc.size()- 1; i++) {
            if(asc[i] + 1 == asc[i+1]){
                x++;
                res = max(res, x + 1);
            }
            else x = 0;
        }
        return res;
    }
};
