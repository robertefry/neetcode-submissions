class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs)
    {
        auto result = std::vector<std::vector<std::string>>{};
        auto bins = std::unordered_map<std::string,size_t>{};

        for (auto const& str : strs)
        {
            auto key = str;
            std::sort(key.begin(), key.end());

            if (not bins.contains(key)) {
                bins[key] = result.size();
                result.emplace_back();
            }

            result[bins[key]].push_back(str);
        }
        return result;
    }
};
