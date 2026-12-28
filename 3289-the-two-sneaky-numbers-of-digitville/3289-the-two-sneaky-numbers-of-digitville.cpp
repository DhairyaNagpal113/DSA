class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        vector<int> ans;
        sort(nums.begin(), nums.end());
        int count = 0;
        for(int i = 0; i < nums.size(); i++){
            if(count==0 && nums[i]!=i) {
                ans.push_back(nums[i]);
                count++;
            }
            if(count!=0 && nums[i]!=i-1) {
                ans.push_back(nums[i]);
                break;
            }
        }
        return ans;
    }
};