class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs)
    {
        auto result = std::vector<std::vector<std::string>>{};
        auto bins = std::unordered_map<std::string,size_t>{};

        for (auto const& str : strs)
        {
            // Assumption: Forall(i){ str[i] matches '[a-z]' }
            auto counts = std::array<size_t,26>{};
            for (char c : str) { counts[c-'a'] += 1; }

            auto oss = std::ostringstream{};
            for (auto count : counts) { oss << count << ","; }
            auto key = oss.str();

            if (not bins.contains(key)) {
                bins[key] = result.size();
                result.emplace_back();
            }

            result[bins[key]].push_back(str);
        }
        return result;
    }
};
