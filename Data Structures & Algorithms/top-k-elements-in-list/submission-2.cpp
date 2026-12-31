class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        for(int i = 0 ; i<nums.size(); i++){
            freq[nums[i]]++;
        }
        vector<pair<int,int>> counts;
        for(auto x : freq){
            counts.push_back({x.second,x.first});
        }
        sort(counts.rbegin(),counts.rend());
        vector<int> ans;
        for(int i =0 ; i<k ; i++){
            ans.push_back(counts[i].second);
        }
        return ans;
    }
};
