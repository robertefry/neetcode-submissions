class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k)
    {
        auto counts = std::unordered_map<int,size_t>{};
        for (int num : nums) { counts[num] += 1; }

        auto heap = std::priority_queue<std::pair<size_t,int>
            , std::vector<std::pair<size_t,int>>
            , std::greater<std::pair<size_t,int>>
        >{};

        for (auto [num,count] : counts) {
            heap.push({count,num});
            if (heap.size() > k) { heap.pop(); }
        }

        auto result = std::vector<int>{};

        while (not heap.empty()) {
            result.push_back(heap.top().second);
            heap.pop();
        }
        return result;
    }
};
