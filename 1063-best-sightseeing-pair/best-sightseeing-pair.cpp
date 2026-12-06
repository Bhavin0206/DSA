class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
          int maxLeft = values[0];  // values[i] + i, starting at i = 0
        int best = INT_MIN;

        for (int j = 1; j < values.size(); j++) {
            best = max(best, maxLeft + values[j] - j);
            maxLeft = max(maxLeft, values[j] + j);
        }

        return best;
    }
};