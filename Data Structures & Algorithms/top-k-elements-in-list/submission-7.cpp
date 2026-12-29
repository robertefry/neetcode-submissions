class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k)
    {
        auto counts = std::unordered_map<int,size_t>{};
        for (int num : nums) { counts[num] += 1; }

        auto buckets = std::vector<std::vector<int>>{};
        buckets.resize(nums.size() + 1);

        for (auto [num,count] : counts) {
            buckets[count].push_back(num);
        }

        auto result = std::vector<int>{};

        for (auto bucket : buckets | std::views::reverse)
            for (int num : bucket)
        {
            result.push_back(num);

            if (result.size() == k) {
                return result;
            }
        }
        return result;
    }
};
