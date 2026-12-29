class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target)
    {
        auto indices = std::unordered_map<int,int>{};

        for (int i = 0; i < nums.size(); ++i)
        {
            if (indices.contains(target - nums[i])) {
                auto const j = indices[target - nums[i]];
                if (i != j) {
                    return (i < j) ? std::vector{i,j} : std::vector{j,i};
                }
            }
            indices[nums[i]] = i;
        }
        throw std::invalid_argument{"no solution"};
    }
};
