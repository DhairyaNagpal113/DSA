class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        set<vector<int>> un;
        sort(nums.begin(), nums.end());
        for(int i = 0; i <n; i++){
            if(i!=0){
                if(nums[i-1]==nums[i]) continue;
            }
            for(int j = i+1; j < n; j++){

                int l = j+1, r = n-1;
                while(l<r){
                   long long int sum = ((long long)nums[i]+nums[j]+nums[l]+nums[r]);
                    if(sum==target){
                        un.insert({nums[i], nums[j], nums[l], nums[r]});
                        l++;
                        while(l<r && nums[l-1]==nums[l]) l++;
                    }
                    else if(sum<target) l++;
                    else r--;
                }
            }
        }
        vector<vector<int>> ans(un.begin(), un.end());
        return ans;
    }
};