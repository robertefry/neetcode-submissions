class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k)
    {
        auto counts = std::unordered_map<int,size_t>{};
        for (int num : nums) { counts[num] += 1; }
        
        auto freqs = std::vector<std::pair<size_t,int>>{};
        for (auto [num,count] : counts) { freqs.push_back({count,num}); }

        std::sort(freqs.begin(), freqs.end(), std::greater<>{});

        auto result = std::vector<int>{};
        for (size_t i = 0; i < k; ++i) { result.push_back(freqs[i].second); }
        return result;
    }
};
