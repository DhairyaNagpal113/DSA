class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> pS(n);
        pS[0]= nums[0];
        for(int i = 1; i < n; i++){
            pS[i]=pS[i-1]+nums[i];
        }
        unordered_map<int, int> mp;
        int count = 0;
        for(int j = 0; j < n; j++){
            if(pS[j]==k) count++;
            int val = pS[j]-k;
            if(mp.find(val)!=mp.end()){
                count+=mp[val];
            }
            mp[pS[j]]++;
        }
        return count;
    }
};