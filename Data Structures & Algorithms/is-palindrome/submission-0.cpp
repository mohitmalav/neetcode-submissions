class Solution {
public:
    bool isPalindrome(string s) {
        int p = 0;
        int q = (int)s.size() - 1;
        transform(s.begin(), s.end(), s.begin(), [](unsigned char c) {
        return tolower(c);
    });
        while(p<q){
            if(!isalnum(static_cast<unsigned char> (s[p]))){
                p++;
                continue;
            }
            else if(!isalnum(static_cast<unsigned char> (s[q]))){
                q-=1;
                continue;
            }
            if (s[p]!= s[q]) return false;
            p++;
            q-=1;
        }
        return true;
    }
};
