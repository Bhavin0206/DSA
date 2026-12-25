class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string,vector<string>>store;
        vector<vector <string>>pass_group;

        for(int i=0;i<(int)strs.size();i++){
            string key=strs[i];
            sort(key.begin(),key.end());
            store[key].push_back(strs[i]);
        }

        for(auto &p:store){
            pass_group.push_back(p.second);
        }

        return pass_group;
    }
};