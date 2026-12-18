class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int res = 0, i = 0, j = 0;
        unordered_set<char> str;

        if(s.size() == 0) return 0;
        else if(s.size() == 1) return 1; 
           
        while (j<(int)s.size()){
            if(str.count(s[j])){
                str.erase(s[i]);
                i++;
            }
            else{
                str.insert(s[j]);
                j++;
            }
            res = max(res,(int)str.size());
        }
        return res;
    }
};
