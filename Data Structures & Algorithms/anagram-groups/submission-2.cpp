class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> answers;
        map<map<char, int>, vector<string>> anagrams;

        for(string word: strs) {
            map<char, int> frequency;
            for(char c: word) frequency[c]++;

            anagrams[frequency].push_back(word);
        }

        for(const auto& [frequency, list]: anagrams) {
            answers.push_back(list);
        }

        return answers;
    }
};
