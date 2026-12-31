class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> ans;
        for(auto s : strs){
            string x = s;
            sort(x.begin(),x.end());
            ans[x].push_back(s);
        }
        vector<vector<string>> result;
        for(auto a : ans){
            result.push_back(a.second);
        }
        return result;
    }
};
