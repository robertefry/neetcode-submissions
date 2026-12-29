class Solution {
public:
    bool isAnagram(string s, string t)
    {
        if (s.size() != t.size()) {
            return false;
        }

        // Assumption: Forall(i){ s[i],t[i] match '[a-z]' }
        auto counts = std::array<int,26>{};

        for (size_t i = 0; i < s.size(); ++i) {
            counts[s[i]-'a'] += 1;
            counts[t[i]-'a'] -= 1;
        }

        for (auto count : counts) {
            if (count != 0) { return false; }
        }
        return true;
    }
};
