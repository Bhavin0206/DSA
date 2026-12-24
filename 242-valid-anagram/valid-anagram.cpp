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















        // unordered_map<char,int>freq;
        // if(s.size()!=t.size()){
        //     return false;
        // }

        // for(int i=0;i<s.length();i++){
        //     freq[s[i]]++;
        // }

        // for(int j=0;j<t.size();j++){
        //     if(freq.find(t[j])!=freq.end()){
        //         freq[t[j]]--;
        //     }
        // }

        // bool chk=true;
        // for(auto p:freq){
        //     if(p.second!=0){
        //         chk=false;
        //     }
        // }

        // return chk;

    }
};