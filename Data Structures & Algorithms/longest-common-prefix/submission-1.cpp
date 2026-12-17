class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string temp = strs[0];
        for(int i=1; i<strs.size(); i++){
            int n = 0;
            while(n < min(temp.size(), strs[i].size()) && temp[n] == strs[i][n]){
                n++;
            }
            temp = temp.substr(0, n);
        }

        return temp;
    }
};