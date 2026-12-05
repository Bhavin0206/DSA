class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int total=0;
        vector<int>rs;
        for(int i=0;i<nums.size();i++){
            total+=nums[i];
            rs.push_back(total);
        }
        return rs;

        
        
        
        
        
        
        
        
        
        
        
        
        // int total=0;
        // vector<int> sum;
        // for(int i=0;i<nums.size();i++){
        //     total+=nums[i];
        //     sum.push_back(total);
        // }
        // return sum;
        
    }
};