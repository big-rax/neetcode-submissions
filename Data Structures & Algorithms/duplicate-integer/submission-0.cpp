class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> dupes;

        for (int i = 0; i < nums.size(); i++) {
            if (dupes.insert(nums[i]).second == false) {
                return true;
            }
        }
        return false;
    }
};