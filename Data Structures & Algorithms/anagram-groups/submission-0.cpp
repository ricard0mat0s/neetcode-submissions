class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> answers;
        map<string, vector<string>> anagrams;

        for(string word: strs) {
            string sorted_str = word;
            sort(sorted_str.begin(), sorted_str.end()); 

            anagrams[sorted_str].push_back(word);
        }

        for(const auto& [anag, list]: anagrams) {
            answers.push_back(list);
        }

        return answers;
    }
};
