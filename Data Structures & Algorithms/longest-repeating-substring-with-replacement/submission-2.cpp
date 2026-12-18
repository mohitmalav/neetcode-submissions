class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> count(26,0);
        int i=0,j=0,maxCount=0,best=0;
        while(j<(int)s.size()){
            count[s[j]-'A']++;
            maxCount = max(maxCount,count[s[j]-'A']);
            if(j-i+1-maxCount>k){
                count[s[i]-'A']--;
                i++;
            }
            best = j-i+1;
            j++;
        }
        return best;
    }
};
