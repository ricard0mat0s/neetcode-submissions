class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int> frequency;
        vector<vector<int>> buckets(10000);
        vector<int> ans;

        for(int n: nums) {
            frequency[n]++;
        }

        for(const auto& [value, freq] : frequency) {
            buckets[freq].push_back(value);
        }

        for(int i = 9999; i >= 0; i--) {
            if(k == 0) break;
            for(int j = 0; j < buckets[i].size(); j++) {
                ans.push_back(buckets[i][j]);
                k--;
            }
        }

        return ans;

    }
};
