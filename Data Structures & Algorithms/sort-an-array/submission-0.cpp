class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        map<int, int> map;

        for(int num : nums)
            map[num]++;

        int i =0;

        for(auto it : map){
            for(int j=0; j<it.second; j++){
                nums[i] = it.first;
                i++;
            }
        }

        return nums;    
    }
};