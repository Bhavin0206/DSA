class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int max_val=0;
        int total=0;
        for(int i=0;i<gain.size();i++){
            total+=gain[i];
            max_val=max(total,max_val);
        }
        return max_val;

       
       
       
       
       
       
       
       
       
       
       
       
       
       
       
       
       
       
       
        // int total=0;
        // int findMax=0;

        // for(int i=0;i<gain.size();i++){
        //     total+=gain[i];
        //     findMax =max(findMax,total);
        // }
        // return findMax;
        
    }
};