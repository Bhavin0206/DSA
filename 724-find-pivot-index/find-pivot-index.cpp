#include <cmath>
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int leftAdd = 0;
        int rightAdd = 0;

        for (int i = 0; i < nums.size(); i++) {
            rightAdd += nums[i];
        }

        for (int k = 0; k < nums.size(); k++) {
            leftAdd += nums[k];

            if (leftAdd == rightAdd) {
                return k;
            }
            rightAdd -= nums[k];
        }
        return -1;
    }
};