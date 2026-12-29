class Solution {
public:
    bool isAnagram(string s, string t)
    {
        auto counts = std::unordered_map<char,size_t>{};

        for (char c : s) {
            counts[c] += 1;
        }

        for (char c : t) {
            if (not counts.contains(c)) {
                return false;
            }
            counts[c] -= 1;

            if (counts[c] == 0) {
                counts.erase(c);
            }
        }

        return counts.empty();
    }
};
