class Solution {
public:
    bool isAnagram(string s, string t)
    {
        auto counts = std::unordered_map<char,size_t>{};

        for (char c : s) {
            counts[c] += 1;
        }

        for (char c : t) {
            if (not counts.contains(c) or counts[c] == 0) {
                return false;
            }
            counts[c] -= 1;
        }

        auto sum = std::accumulate(counts.begin(), counts.end(), 0
            , [](auto sum, auto elem){ return sum + elem.second; }
        );
        return sum == 0;
    }
};
