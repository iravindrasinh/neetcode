class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> map;
        
        for(auto num : nums)
            map[num]++;

        int n = nums.size();

        vector<int> res;
        
        for(auto it: map){
            if(it.second > n/3){
                res.push_back(it.first);
            }
        } 

        return res;   
    }
};