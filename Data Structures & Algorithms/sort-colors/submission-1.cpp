class Solution {
public:
    void sortColors(vector<int>& nums) {
        int start=0, end=nums.size()-1;
        int index=0;
        
        while(index<=end){
            // Use index <= end because elements beyond end are already sorted,
            // and the element at index == end still needs to be processed.
            if(nums[index]==0){
                swap(nums[index], nums[start]);
                index++;start++;
            }
            else if(nums[index]==2){
                swap(nums[index], nums[end]);
                end--;
            }
            else{
                index++;
            }
        }
    }
};