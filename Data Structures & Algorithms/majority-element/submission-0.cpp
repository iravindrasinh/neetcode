class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> map;

        for(int num : nums)
            map[num]++;

        int res = INT_MIN;
        int count = 0;
        for(auto it : map){
            if(it.second > count){
                count = it.second;
                res = it.first;
            }
        }   

        return res; 
    }
};