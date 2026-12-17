class Solution {
public:
    int trap(vector<int>& height) {
        int right = 0, left = 0;
        int n = height.size();
        int water = 0;
        vector<int> maxleft(height.size(),0);
        vector<int> maxright(height.size(),0);
        for(int i=0;i<height.size();i++){
            maxleft[i]+=left;
            left = max(left,height[i]);
        }
        for(int i=0;i<height.size();i++){
            maxright[n-1-i]+=right;
            right = max(right,height[n-1-i]);
        }
        for(int i=0;i<height.size();i++){
            if(min(maxleft[i], maxright[i]) - height[i] >= 0){
                water += min(maxleft[i], maxright[i]) - height[i];
            }
        }
        return water;
    }
};
