class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string s(word1.size()+word2.size(), ' ');
        int p1=0, p2=0, indx=0;

        while(p1<word1.size() && p2<word2.size()){
            s[indx++]=word1[p1++];
            s[indx++]=word2[p2++];
        }

        if(indx==s.size())
            return s;

        if(p1==word1.size()){
            while(p2!=word2.size())
                s[indx++]=word2[p2++];
        }
        else{
            while(p1!=word1.size())
                s[indx++]=word1[p1++];
        }

        return s;
    }
};