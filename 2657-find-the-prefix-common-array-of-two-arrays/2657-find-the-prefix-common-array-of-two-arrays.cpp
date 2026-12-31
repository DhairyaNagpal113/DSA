class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        int n = A.size();
        unordered_map<int, int> m1;
        unordered_map<int, int> m2;
        vector<int> C(n);
        for(int i = 0; i < n; i++){
            int count = 0;
            m1[A[i]]++;
            m2[B[i]]++;
            for(auto it: m1){
                if(m2.find(it.first)!=m2.end()) count++;
            }
            C[i] = count;
        }
        return C;
    }
};