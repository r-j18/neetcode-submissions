class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        unordered_map<char,int> hashS;
        unordered_map<char,int> hashT;
        for(int i = 0; i < t.size(); i++){
            if(hashT[t[i]] >= 1) hashT[t[i]]++;
            else hashT[t[i]] = 1;

            if(hashS[s[i]] >= 1) hashS[s[i]]++;
            else hashS[s[i]] = 1;
        }
        for (auto x : s){
            if (hashS[x] != hashT[x]) return false; 
        }
        return true;
    }
};
