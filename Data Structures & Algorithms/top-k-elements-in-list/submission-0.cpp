class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> freq;
        for (int num : nums) freq[num]++;

        // buckets[f] holds all numbers that appear exactly f times
        vector<vector<int>> buckets(n + 1);
        for (auto& [num, f] : freq) {
            buckets[f].push_back(num);
        }

        vector<int> res;
        for (int f = n; f >= 1 && res.size() < k; f--) {
            for (int num : buckets[f]) {
                res.push_back(num);
                if (res.size() == k) break;
            }
        }
        return res;
    }
};