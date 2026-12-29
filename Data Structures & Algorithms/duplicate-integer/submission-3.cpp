class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        auto set = std::unordered_set<int>{};
        for (auto num : nums) {
            if (not set.insert(num).second) {
                return true;
            }
        }
        return false;
    }
};
