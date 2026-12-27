class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> pS(n);
        pS[0]=nums[0];
        for(int i = 1; i < n; i++){
            pS[i] = pS[i-1]+nums[i];
        }
        int count = 0;
        if(pS[0]==k) count++;
        for(int i = 1; i < n; i++){
            if(pS[i]==k) count++;
            int diff = pS[i]-k;
            for(int j = 0; j < i; j++){
                if(pS[j]==diff) count++;
            }
        }
        return count;
    }
};