class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int result = 0;
        unordered_set<int> st;

        st.insert(nums.begin(), nums.end());

        for(auto n : st) {
            int count = 1;

            if(!st.contains(n-1)) {
                int temp = n+1;

                while(st.contains(temp)) {
                    count++;
                    temp++;
                }

                result = max(count, result);
            }
        }

        return result;
    }
};