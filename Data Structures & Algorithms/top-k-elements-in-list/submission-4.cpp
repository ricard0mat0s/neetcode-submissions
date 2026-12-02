class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frequency;
        int n = nums.size() + 1;
        vector<vector<int>> buckets(n);
        vector<int> ans;

        for(int n: nums) {
            frequency[n]++;
        }

        for(const auto& [value, freq] : frequency) {
            buckets[freq].push_back(value);
        }

        for(int i = n - 1; i >= 0; i--) {
            for(int j = 0; j < buckets[i].size(); j++) {
                ans.push_back(buckets[i][j]);
                k--;

                if(k == 0) return ans;
            }
        }

        return ans;

    }
};
