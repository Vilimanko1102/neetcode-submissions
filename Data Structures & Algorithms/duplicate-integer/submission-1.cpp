class Solution {
public:
    bool hasDuplicate(std::vector<int>& nums) {
        std::set<int> duplicate;
        for (int x : nums) {
            if (duplicate.find(x) != duplicate.end()) return true;
            duplicate.insert(x);

        }

        return false;
    }
};