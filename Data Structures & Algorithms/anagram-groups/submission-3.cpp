#include <unordered_map>

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> answers;
        map<vector<int>, vector<string>> anagrams;

        for(string word: strs) {
            vector<int> frequency(26);
            for(char c: word) frequency[c - 'a']++;

            anagrams[frequency].push_back(word);
        }

        for(const auto& [frequency, list]: anagrams) {
            answers.push_back(list);
        }

        return answers;
    }
};
