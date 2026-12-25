class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.length()!=t.length()){
            return false;
        }
        unordered_map<char,char> sTOt;
        unordered_map<char,char> tTOs;
        for (int i=0; i<s.length(); i++){
            char c1=s[i];
            char c2=t[i];
            if (sTOt.count(c1) && sTOt[c1]!=c2){
                return false;
            }
            if (tTOs.count(c2) && tTOs[c2]!=c1){
                return false;
            }
            sTOt[c1]=c2;
            tTOs[c2]=c1;
        }
        return true;
    }
};
