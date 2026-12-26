class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;
        unordered_map<char, int> s1, s2;
        for (char c: s) {
            if (s1.contains(c)) s1.at(c)++;
            else s1.insert({c, 1});
        }
        for (char c: t) {
            if (s2.contains(c)) s2.at(c)++;
            else s2.insert({c, 1});
        }
        return s1 == s2;
    }
};
