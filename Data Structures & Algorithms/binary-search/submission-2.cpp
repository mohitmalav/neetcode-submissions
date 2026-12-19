class Solution {
public:
    int search(vector<int>& nums, int target) {
        int i = 0, j = (int)nums.size()-1;
        if(i==j && nums[i]==target) return i;
        while (i<=j){
            int mid = floor((j+i)/2);
            if(nums[mid]==target) return mid;
            else if(nums[mid]<target) i = mid+1;
            else j = mid-1;
        }
        return -1;
    }
};
