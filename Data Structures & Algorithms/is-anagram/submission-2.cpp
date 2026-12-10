class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }
        unordered_map<char, int> countChars;

        for (int i = 0; i < s.length(); i++) {
            countChars[s[i]]++;
        }
        for (int i = 0; i < t.length(); i++) {
            if (countChars.find(t[i]) == countChars.end()) {
                return false;
            } else {
                countChars[t[i]]--;
                if (countChars[t[i]] < 0) {
                    return false;
                }
            }
        }
        return true;
    }
};
