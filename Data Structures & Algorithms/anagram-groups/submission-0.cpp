class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        vector<string> sorted;
        unordered_map<string, vector<string>> resultMap;
        for (string s : strs) {
            sorted.push_back(s);
        }
        for (int i = 0; i < strs.size(); i++) {
            string temp = strs[i];
            sort(sorted[i].begin(), sorted[i].end());
            resultMap[sorted[i]].push_back(temp);
        }

        for (const auto& pair : resultMap) {
            result.push_back(pair.second);
        }
        return result;
    }
};
