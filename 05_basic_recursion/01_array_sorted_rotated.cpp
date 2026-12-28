class Solution {
public:
    bool check(vector<int>& nums) {
        return checkrecursive(nums,0,0);
    }
    bool checkrecursive(const vector<int>& nums, int i, int drops){
        if(drops>1){
            return false;
        }
        if(i==nums.size()){
            return true;
        }
        if(nums[i]>nums[(i+1)%nums.size()]){
            drops++;
        }
        return checkrecursive(nums,i+1,drops);
    }
};
