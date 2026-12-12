class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.size() != t.size())
            return false;

        map<char, int> mp1;
        map<char, int> mp2;

        for(char ch : s){
            mp1[ch]++;
        }

        for(char ch : t){
            mp2[ch]++;
        } 

        for(auto p : mp1){
            if(p.second != mp2[p.first])
                return false;
        }

        return true;
    }
};
