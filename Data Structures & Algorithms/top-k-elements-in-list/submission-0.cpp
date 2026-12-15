class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        if(nums.size() == 1)
            return nums;

        unordered_map<int, int> mp;
        vector<int> v;    

        for(int num : nums)
            mp[num]++;

        vector<pair<int, int>> res;

        for(auto it: mp){
            res.push_back({it.second, it.first});
        }

        sort(res.rbegin(), res.rend());

        vector<int> result;

        for(int i=0; i<k; i++){
            result.push_back(res[i].second);
        }

        return result;
    }
};
