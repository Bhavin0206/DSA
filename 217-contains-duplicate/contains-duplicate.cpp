class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int, int> freq;
        for (int x : nums) {
            if (++freq[x] >= 2)
                return true; // stops early on first duplicate
        }
        return false;
    }
};