class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        vector<pair<int, int>> use;
        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]]++;
        }
        for(auto it: mp){
            use.push_back({it.second, it.first});
        }
        sort(use.begin(), use.end());
        int count = 0;
        vector<int> ans;
        for(int i = use.size()-1; i>=0; i--){
            if(count==k) break;
            ans.push_back(use[i].second);
            count++;
        }
        return ans;
    }
};