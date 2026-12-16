class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int p = 0;
        int q = (int)numbers.size() -1;
        while(p<q){
            if (numbers[p]+numbers[q] == target){
                return {p+1,q+1};
            }
            else if(numbers[p]+numbers[q] > target){
                q-= 1;
                continue;
            }
            else if(numbers[p]+numbers[q] < target){
                p++;
                continue;
            }
            p++;
            q-=1;
        }
        return {};
    }
};
