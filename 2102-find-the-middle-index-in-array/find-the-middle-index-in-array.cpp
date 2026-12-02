class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int total1=0;
        int total2=0;
        for(int i=0;i<nums.size();i++){
            total1+=nums[i];
        }
        for(int k=0;k<nums.size();k++){
            total2+=nums[k];
            if(total2==total1){
                return k;
            }
            total1-=nums[k];
        }
        return -1;
        
    }
};