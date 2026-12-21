class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int ans=1, count=1, curr=nums[0];

        if(nums.size()==0)
            return 0;

        for(int i=1;i<nums.size(); i++){
            if(nums[i]==curr)
                continue;
            if(nums[i]!=curr+1){
                curr=nums[i];
                count=0;
            }

            count++;
            curr=nums[i];
            ans=max(ans,count); 
        }

        return ans;
    }
};
