class Solution {
public:
    int largestAltitude(vector<int>& gain) {

        int total=0;
        int findMax=0;

        for(int i=0;i<gain.size();i++){
            total+=gain[i];
            findMax =max(findMax,total);
        }
        return findMax;
        
    }
};