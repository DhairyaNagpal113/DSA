class Solution {
public:
    int firstUniqChar(string s) {
       map<char, int> mp;
       for(int i = 0; i < s.size(); i++){
            mp[s[i]]++;
       } 

        for(int i = 0; i < s.size(); i++){
            for(auto it: mp){
                if(it.first==s[i]){
                    if(it.second==1) return i;
                }
            }
        }
       return -1;
    }
};