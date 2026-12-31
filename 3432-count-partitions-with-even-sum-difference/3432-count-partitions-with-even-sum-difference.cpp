class Solution {
public:
    int countPartitions(vector<int>& nums) {
       int n = nums.size();
       vector<int> pS(n); 
       pS[0]=nums[0];
       for(int i = 1; i < n; i++){
            pS[i]=pS[i-1]+nums[i];
       }
       int count = 0;
       for(int i = 0; i < n-1; i++){
            int lS = pS[i], rS=pS[n-1]-pS[i];
            if((lS-rS)%2==0) count++;
       }
       return count;
    }
};