class Solution {
public:
    int digitFrequencyScore(int n) {
        string str = to_string(n);
        map<char, int> mp;
        for(int i = 0; i < str.size(); i++){
            mp[str[i]]++;
        }
        int sum = 0;
        for(auto it: mp){
            sum+=(it.first-'0')*it.second;
        }
        return sum;
    }
};