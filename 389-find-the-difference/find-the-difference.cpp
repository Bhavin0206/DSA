class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<char, int> frequency;

        for (char ch : s) {
            frequency[ch]++;
        }

        for (char ch : t) {
            if (frequency[ch] == 0) {
                return ch;
            }

            frequency[ch]--;
        }

        return ' ';
    }
};