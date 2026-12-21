class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        int maxVal=0;

        st.insert(nums.begin(), nums.end());

        for(int i=0; i<nums.size(); i++){
            int n=nums[i];

            if(!st.contains(n-1)){
                int temp = n+1;
                int count = 1;

                while(st.contains(temp)){
                    count++;
                    temp++;
                }

                maxVal=max(maxVal, count);
            }
        }

        return maxVal;
    }
};
