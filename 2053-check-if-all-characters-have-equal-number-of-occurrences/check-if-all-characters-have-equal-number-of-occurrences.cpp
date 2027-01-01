class Solution {
public:
    bool areOccurrencesEqual(string s) {
        unordered_map<char,int>freq;
        vector<int> store;
        for(int i=0;i<s.length();i++){
            freq[s[i]]++;
        }
        for(auto&p:freq){
            store.push_back(p.second);
        }
        sort(store.begin(),store.end());

        for(int j=1;j<store.size();j++){
            if(store[j]!=store[j-1]){
                return false;
            }
        }
        
        return true;















        // unordered_map<int, int>freq;

        // for(int i=0;i<s.length();i++){
        //     freq[s[i]]++;
        // }
        // vector<int> counts;
        // for(auto p:freq){
        //     counts.push_back(p.second);
        // }

        // sort(counts.begin(),counts.end());

        // for(int i=1;i<counts.size();i++){
        //     if(counts[i]!=counts[i-1]){
        //         return false;
        //     }
        // }
        // return true;   
    }
};