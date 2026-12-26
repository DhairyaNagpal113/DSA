class Solution {
public:
    int minSteps(string s, string t) {
        int ans = 0;
        map<char, int> m1;
        map<char, int> m2;
        for(int i = 0; i < s.size(); i++){
            m1[s[i]]++;
        }
        for(int i = 0; i < t.size(); i++){
            m2[t[i]]++;
        }
        for(int i = 0; i < 26; i++){
            if(m1[i+'a']<m2[i+'a']){
                int diff = m2[i+'a']-m1[i+'a'];
                ans+=diff;
            }
        }
        return ans;
    }
};