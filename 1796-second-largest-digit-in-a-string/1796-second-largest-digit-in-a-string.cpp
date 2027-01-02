class Solution {
public:
    int secondHighest(string s) {
        vector<int> v;
        unordered_set<int> st;
        for(int i = 0; i < s.size(); i++){
            if(s[i]>='0' && s[i]<='9'){
                if(st.find(s[i]-'0')==st.end()){
                st.insert(s[i]-'0');
                v.push_back(s[i]-'0');
                }
            }
        }
        if(v.size()==0 || v.size()==1) return -1;
        sort(v.begin(), v.end());
        int n = v.size();
        return v[n-2];
    }
};