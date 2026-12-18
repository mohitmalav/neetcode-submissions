class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> count(26,0);
        int i = 0,j=0, k = s1.size();
        if (k>s2.size()) return false;
        for(int x = 0;x<k;x++) count[s1[x]-'a']++;
        while(j<s2.size()){
            if(j-i<k){
                count[s2[j]-'a']--;
                j++;
            }
            if(j-i == k){
                if(!(*max_element(count.begin(),count.end()) > 0 && *min_element(count.begin(),count.end()) < 0)) return true;
                count[s2[i]-'a']++;
                i++;
            }
        }
        return false;
    }
};
