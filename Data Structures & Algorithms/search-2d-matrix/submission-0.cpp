class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = (int)matrix.size();
        int low = 0, high = n-1;
        while(low<=high){
            int mid = low + floor((high-low)/2);
            if (find(matrix[mid].begin(), matrix[mid].end(), target) != matrix[mid].end()) return true;
            else if (*min_element(matrix[mid].begin(),matrix[mid].end()) > target) high = mid -1;
            else low = mid +1;
        }
        return false;
    }
};
