class Solution {
public:
    bool check(vector<int>& nums) {
    int drops = 0;
    int len = nums.size();
    if(nums[len - 1] > nums[0]){
        drops++;
    }
    for(int i = 1 ; i < len; i++){
        if(nums[i] < nums[i-1]){
            drops++;
        }
    }
    if(drops > 1){
        return false;
    }
    else{
        return true;
    }
    }
};