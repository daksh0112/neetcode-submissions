class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()) return false;
        unordered_map<char,int> anss;
        unordered_map<char,int> anst;
        for(int i = 0 ; i<= s.length() ; i++){
            anss[s[i]]++;
            anst[t[i]]++;
        }
        return anss==anst;
    }
};
