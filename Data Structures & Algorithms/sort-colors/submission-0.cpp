class Solution {
public:
    void sortColors(vector<int>& nums) {
        map<int, int> mp;

        for(int num : nums)
            mp[num]++;

        int i = 0;

        for(auto it : mp){
            for(int j=0; j<it.second; j++)
                nums[i++] = it.first;
        }   
        
    }
};