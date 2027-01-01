class Solution {
public:
    int secondLargestElement(vector<int>& nums) {
        if(nums.size()<2){
            return -1;
        }
        int largest=0;
        int sec_largest=-1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]>nums[largest]){
                sec_largest=largest;
                largest=i;
            }
            else if(nums[i]<nums[largest]){
                if(sec_largest==-1 || nums[i]>nums[sec_largest]){
                    sec_largest=i;
                }
            }
        }
        return (sec_largest==-1) ? -1 : nums[sec_largest];
    }
};
