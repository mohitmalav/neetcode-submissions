class TimeMap {
public:
    TimeMap() {
    }
    unordered_map<string,vector<pair<int,string>>>pairs;
    
    void set(string key, string value, int timestamp) {
        pairs[key].push_back({timestamp,value});
    }
    string get(string key, int timestamp) {
        auto& v = pairs[key];
        if(!(pairs.count(key))) return "";
        int i = 0, j = pairs[key].size()-1;
        string ans;
        while(i<=j){
            int mid = i + floor((j-i)/2);
            if (v[mid].first<= timestamp ){
                ans = v[mid].second;
                i = mid+1;
            }  
            else j = mid-1;
        }
        return ans;
    }
};
