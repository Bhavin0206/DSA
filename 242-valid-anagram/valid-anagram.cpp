class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int,int>freq;

        for(int i=0;i<t.size();i++){
            freq[t[i]]++;
        }

        for(int j=0; j<s.size();j++){
            freq[s[j]]--;
        }

        for(auto &p:freq){
            if(p.second>0 || p.second<0){
                return false;
            }
        }

        return true;

    }
};