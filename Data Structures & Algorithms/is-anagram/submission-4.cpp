class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char,int> cs,ct;
        if(s.size()!= t.size()) return false;
        for(int i=0;i<s.size();i++){
            if(cs.count(s[i])) cs[s[i]] +=1;
            else cs[s[i]]=1;
            if(ct.count(t[i])) ct[t[i]] +=1;
            else ct[t[i]]=1;
        }
        for(int i = 0;i<cs.size();i++){
            if(cs[i]!= ct[i]) return false;
        }
        return true;
    }
};
