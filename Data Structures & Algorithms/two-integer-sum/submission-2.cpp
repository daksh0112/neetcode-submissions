class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int, int>> ans;
        for (int i = 0; i < nums.size(); i++) {
            ans.push_back({nums[i], i});
        }
        sort(ans.begin(), ans.end());
        int start = 0;
        int end = nums.size() - 1;
        while (start < end) {
            int curr = ans[start].first + ans[end].first;
            if (curr == target) {
                return {min(ans[start].second, ans[end].second),
                        max(ans[start].second, ans[end].second)};
            }
            if (curr > target) {
                end--;
            } else {
                start++;
            }
        }
        return {};
    }
};
