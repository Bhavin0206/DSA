#include <cmath>
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int sumLeft=0;
        int sumRight=0;
        for(int i=0;i<nums.size();i++){
            sumRight+=nums[i];
        }

        for(int k=0;k<nums.size();k++){
            sumLeft+=nums[k];
            
            

            if(sumLeft==sumRight){
                return k;
            }
            sumRight-=nums[k];
        }

        return -1;
        
    }
};