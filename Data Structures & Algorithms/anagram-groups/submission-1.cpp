class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        for (string& s: strs) {
            //count letters
            vector<int> count(26, 0);
            for (char c: s) count[c - 'a']++;
            //turn counts into string key
            string key;
            for (int n : count) key += to_string(n) + ",";
            //add word to groups list
            groups[key].push_back(s);
        }
        
        vector<vector<string>> result;
        for (auto& [key, words] : groups) result.push_back(words);
        return result;
    }
};
