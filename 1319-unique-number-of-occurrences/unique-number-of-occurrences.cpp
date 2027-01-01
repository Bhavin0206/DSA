class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int, int> freq;

        for (int i = 0; i < arr.size(); i++) {
            freq[arr[i]]++;
        }

        vector<int> store;
        for (auto& p : freq) {
            store.push_back(p.second);
        }
        sort(store.begin(), store.end());

        for (int j = 1; j < store.size(); j++) {
            if (store[j] == store[j - 1]) {
                return false;
            }
        }

        return true;
    }
};