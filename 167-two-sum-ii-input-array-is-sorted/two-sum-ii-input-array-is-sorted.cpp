class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
         int left=0;
         int right =numbers.size()-1;

         while(left<right){
            int sum=numbers[left]+numbers[right];

            if(sum==target){
                return {++left,++right};
            }else if(sum>target){
                right--;
            }else{
                left++;
            }
         }

         return {};

















        // int left = 0;
        // int right = numbers.size() - 1;

        // while (left <= right) {
        //     int total = numbers[left] + numbers[right];
        //     if (target == total) {
        //         return {left + 1, right + 1};
        //     } else if (total >=target) {
        //         right--;
        //     } else {
        //         left++;
        //     }
        // }
        // return {};
    }
};