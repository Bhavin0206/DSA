class Solution {
public:
    string reverseWords(string s) {
        int left=0;
        int right=s.length()-1;

        while(left<right){
            swap(s[left],s[right]);
            left++;
            right--;
        }

        vector<string>store;
        istringstream iss(s);
        string word;
        while(iss>>word){
            store.push_back(word);
        }
        reverse(store.begin(), store.end());

        string newS;

        for(int j=0;j<store.size();j++){
            newS+=store[j];
            if(store.size()-1!=j){
                newS+=" ";
            }
        }
        return newS;
        
    }
};