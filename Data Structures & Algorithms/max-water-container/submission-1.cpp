class Solution {
public:
    int maxArea(vector<int>& heights) {
        int p = 0;
        int q = (int)heights.size() - 1;
        int area = 0;
        while(p<q){
            int w = q - p;
            int h = min(heights[q],heights[p]);
            area = max(area,w*h);
            if(heights[q]>heights[p]){
                p++;
                continue;
            }
            else if(heights[p]>heights[q]){
                q-=1;
                continue;
            } 
            else{
                p++;
                q-=1;

            }
        }
        return area;
    }
};
