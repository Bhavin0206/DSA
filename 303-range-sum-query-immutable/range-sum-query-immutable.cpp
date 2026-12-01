class NumArray {
public:
    vector<int> arr;
    NumArray(vector<int>& nums) {
      arr=nums;
    }
    
    int sumRange(int left, int right) {
        int total=0;
        while(left<=right){
            total+=arr[left];
            left++;
        }
        
        return total;
        
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */