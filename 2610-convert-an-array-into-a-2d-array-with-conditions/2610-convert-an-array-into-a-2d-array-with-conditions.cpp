class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
        map<int, int> mp;
        int sz = INT_MIN;
        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]]++;
            sz = max(sz, mp[nums[i]]);
        }
        vector<vector<int>> ans(sz);
        for(int i = 0; i < sz; i++){
            for(auto &it: mp){
                if(it.second>0) {
                    ans[i].push_back(it.first);
                    it.second--;
                }
            }
        }
        return ans;
    }
};