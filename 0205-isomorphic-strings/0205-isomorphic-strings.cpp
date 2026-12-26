class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char, char> s1;   // s -> t
        unordered_map<char, char> s2;   // t -> s

        for(int i = 0; i < s.size(); i++){
            if(s1.find(s[i]) != s1.end() && s1[s[i]] != t[i]) return false;
            if(s2.find(t[i]) != s2.end() && s2[t[i]] != s[i]) return false;

            s1[s[i]] = t[i];
            s2[t[i]] = s[i];
        }
        return true;
    }
};