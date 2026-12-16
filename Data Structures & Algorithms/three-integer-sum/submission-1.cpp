class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> res;
        for(int i = 0;i <(int)nums.size();i++){
            int p=i+1;
            int q = (int)nums.size() - 1;
            while(p<q){
                if(nums[p]+nums[q]+nums[i]==0){
                    vector<int> check= {nums[p],nums[q],nums[i]} ;
                    if(!(count(res.begin(),res.end(),check))){
                        res.push_back(check);
                    }
                }
                else if(nums[p]+nums[q]+nums[i]> 0){
                    q-=1;
                    continue;
                }
                else if(nums[p]+nums[q]+nums[i]< 0){
                    p++;
                    continue;
                } 
                p++;
                q-=1;
            }
        }
        return res;
    }
};
