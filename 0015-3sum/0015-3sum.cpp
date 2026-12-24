class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        if(nums[0]>0 || nums[n-1]<0) return {};
        vector<vector<int>> ans;
        for(int i = 0; i < n; i++){
            if(i!=0){
                if(nums[i]==nums[i-1]) continue;
            }
            int l = i+1, r = n-1;
            while(l<r){
                long long int sum  = nums[i];
                sum+=(nums[l]+nums[r]);
                if(sum==0){
                    ans.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    while(l<r && nums[l]==nums[l-1]) l++;
                }
                else if(sum<0) l++;
                else r--;
            }
        }
        
        return ans;
    }
};