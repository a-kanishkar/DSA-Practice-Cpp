class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> frequency;
        string result;
        for (char c : s){
            frequency[c]++;
        }
        vector<pair<int, char>> chars;
        for (auto pair : frequency){
            chars.push_back({pair.second, pair.first});
        }
        sort(chars.rbegin(), chars.rend());
        for (auto pair : chars){
            result.append(pair.first, pair.second);
        }
        return result; 
    }
};
