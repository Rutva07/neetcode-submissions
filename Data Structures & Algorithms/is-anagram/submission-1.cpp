class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.length();
        int m = t.length();
        if(n != m){
            return false;
        }
        unordered_map<int, int> temp1;
        unordered_map<int, int> temp2;
        for(int i = 0; i < n; i++){
            temp1[s[i]]++;
            temp2[t[i]]++;
        }
        for(int i = 0; i < n; i++){
            if(temp1[s[i]] != temp2[s[i]]){
                return false;
            }
        }
        return true;
    }
};
