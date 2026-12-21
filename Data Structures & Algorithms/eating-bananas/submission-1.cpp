class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1, high = *max_element(piles.begin(),piles.end());
        int ans;
        long long check;
        while(low<=high){
            check = 0;
            int mid = low + floor((high-low)/2);
            for (auto& x : piles){
                check += (x+mid-1)/mid;
            }
            if (check>h){
                low = mid + 1;
            }
            else{
                ans = mid;
                high = mid - 1;
            }
        }
        return ans;
    }
};
