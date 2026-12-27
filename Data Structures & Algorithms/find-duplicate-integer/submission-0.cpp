class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int, int> map;

        for(auto it : nums)
            map[it]++;

        for(auto it : map){
            if(it.second>1)
                return it.first;    
        }

        return -1; 
    }
};