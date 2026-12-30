class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;
        for(int i = 0; i < arr.size(); i++){
            mp[arr[i]]++;
        }
        int count = 0;
        for(int i = 0; i < arr.size(); i++){
            if(mp.find(arr[i])!=mp.end()){
                if(mp[arr[i]]!=1) continue;
                else{
                    count++;
                    if(count == k) return arr[i];
                }
            }
        }
        return "";
    }
};