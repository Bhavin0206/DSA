class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int total=0;
        vector<int> sum;
        for(int i=0;i<nums.size();i++){
            total+=nums[i];
            sum.push_back(total);
        }
        return sum;














        
        // vector<int>sum;
        // int addVal=0;
        // for(int i=0;i<nums.size();i++){
        //     addVal=addVal+nums[i];
        //     sum.push_back(addVal);
        // }
        // return sum;
        
    }
};