class Solution {
public:
    bool hasDuplicate(std::vector<int>& nums) {
        std::unordered_map<int, int> duplicate;
        for (int x : nums) {
            if (duplicate.find(x) != duplicate.end()) return true;
            duplicate.insert(std::pair<int, int>(x, 0));
        }

        return false;
    }
};