class Solution {
public:
    string frequencySort(string s) {
        map<char, int> mp;
        for(char c: s){
            mp[c]++;
        }
        vector<pair<int, char>> v;
        for(auto &p: mp){
            v.push_back({p.second, p.first});
        }
        sort(v.begin(), v.end());
        s.clear();
        for(int i = v.size()-1; i >= 0; i--){
            for(int j = 0; j < v[i].first; j++){
                s+=v[i].second;
            }
        }
        return s;
    }
};