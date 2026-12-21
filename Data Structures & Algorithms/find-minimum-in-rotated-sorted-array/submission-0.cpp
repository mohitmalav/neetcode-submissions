class Solution {
public:
    int findMin(vector<int> &nums) {
        int low = 0, high = (int)nums.size()-1;
        while(low<high){
            int mid = low + floor((high-low)/2);
            if(nums[mid]>nums[high]) low = mid+1;
            else if(nums[mid]<nums[high]) high = mid;     
        }
        return nums[low];
        // return *min_element(nums.begin(),nums.end());
    }
};
