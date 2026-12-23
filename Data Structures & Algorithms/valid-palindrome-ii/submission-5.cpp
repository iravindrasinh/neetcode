class Solution {
public:
    bool isPalindrome(string s, int left, int right){
        while(left<right){
            if(s[left]!=s[right])
                return false;

            right--;left++;        
        }
        return true;
    }

    bool validPalindrome(string s) {
        int count=1, left=0, right=s.size()-1;
        while(left<right){
            if(s[left]!=s[right]){
                if(count==1){
                    return isPalindrome(s,left+1,right) || isPalindrome(s,left,right-1);
                }
            }
            else
                left++;right--;
        }

        return true;
    }
};