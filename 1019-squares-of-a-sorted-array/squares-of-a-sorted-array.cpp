class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> squares;

        for(int i=0;i<nums.size();i++){
            nums[i]=nums[i]*nums[i];
        }

        int left=0;
        int right=nums.size()-1;
        while(left<=right){
            if(nums[left]<=nums[right]){
                squares.push_back(nums[right]);
                right--;
            }else if(nums[left]>nums[right]){
                squares.push_back(nums[left]);
                left++;
            }else{
                left++;
                right--;
            }
        }

        reverse(squares.begin(),squares.end());
        return squares;















    //     for(int i=0;i<nums.size();i++){
    //         nums[i]=nums[i]*nums[i];
    //     }
    //     vector<int>arr;
    //     int left=0;
    //     int right=nums.size()-1;
    //     while(left<=right){
    //         if(nums[left]<nums[right]){
    //             arr.push_back(nums[right]);
    //             right--;
    //         }else{
    //             arr.push_back(nums[left]);
    //             left++;
    //         }  
    //     }
    //     reverse(arr.begin(),arr.end());
    // return arr;
        
    }
};