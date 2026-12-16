class Solution {
public:
    static bool isAnagram(std::string s, std::string t) {
        std::vector<int> freq(26);
        for (char c : s) {
            freq[c - 'a']++;
        }
        for (char c : t) {
            freq[c - 'a']--;
        }

        for (int x : freq) {
            if (x != 0) return false;
        }

        return true;
    }
};
